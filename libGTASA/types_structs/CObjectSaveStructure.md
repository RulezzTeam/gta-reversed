# Struct `CObjectSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Object.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CObjectSaveStructure::CObjectSaveStructure` |

Related class-like documentation: [`CObjectSaveStructure`](CObjectSaveStructure.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x676540` | No | [`function doc`](../functions/CObjectSaveStructure_Construct_0x676540.md) |
| `Extract` | `0x67663c` | No | [`function doc`](../functions/CObjectSaveStructure_Extract_0x67663c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CCompressedMatrix`](CCompressedMatrix.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CFlags`](CFlags.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CObjectFlags`](CObjectFlags.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_CompressedMatrix | CCompressedMatrix | 24 |  |  |
| 0x18 | m_ObjMessage | UInt8 | 1 |  |  |
| 0x19 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |
| 0x1a | m_ObjMessageAmount | UInt16 | 2 |  |  |
| 0x1c | m_nEndOfLifeTime | uint32 | 4 |  |  |
| 0x20 | m_nEntityFlags | CFlags | 8 |  |  |
| 0x28 | m_pad | uint8 | 1 |  |  |
| 0x29 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |
| 0x2a | m_nObjectFlags | CObjectFlags | 4 |  |  |
| 0x2e | m_ObjectCreatedBy | UInt8 | 1 |  |  |
| 0x2f | m_CollisionDamageEffect | uint8 | 1 |  |  |
| 0x30 | m_StoredCollisionDamageEffect | UInt8 | 1 |  |  |
| 0x31 | m_FlagsNeededByScripts | UInt8 | 1 |  |  |
| 0x32 | StreamedScriptBrainToLoad | Int16 | 2 |  |  |
