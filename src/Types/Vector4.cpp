#include <LibSWBF2/pch.h>
#include <LibSWBF2/Types/LibString.h>
#include <LibSWBF2/Types/Vector4.h>
#include <LibSWBF2/IO/FileReader.h>
#include <LibSWBF2/IO/FileWriter.h>
#include <fmt/format.h>

namespace LibSWBF2::Types
{
	void Vector4::WriteToStream(FileWriter& stream)
	{
		stream.WriteFloat(m_X);
		stream.WriteFloat(m_Y);
		stream.WriteFloat(m_Z);
		stream.WriteFloat(m_W);
	}

	void Vector4::ReadFromStream(FileReader& stream)
	{
		m_X = stream.ReadFloat();
		m_Y = stream.ReadFloat();
		m_Z = stream.ReadFloat();
		m_W = stream.ReadFloat();
	}

	String Vector4::ToString() const
	{
		return fmt::format("[{}, {}, {}, {}]",(float) m_X, (float) m_Y,(float) m_Z,(float) m_W).c_str();
	}
}
