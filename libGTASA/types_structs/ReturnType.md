# Struct `ReturnType`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TxdStore.h/CPool<TxdDef,_TxdDef>` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexDictionary`](RwTexDictionary.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `typedef_base` | [`CColModel`](CColModel.md) |
| `typedef_base` | [`CDummy`](CDummy.md) |
| `typedef_base` | [`CEntryExit`](CEntryExit.md) |
| `typedef_base` | [`CEntryInfoNode`](CEntryInfoNode.md) |
| `typedef_base` | [`CEvent`](CEvent.md) |
| `typedef_base` | [`CNodeRoute`](CNodeRoute.md) |
| `typedef_base` | [`CObject`](CObject.md) |
| `typedef_base` | [`COctTree`](COctTree.md) |
| `typedef_base` | [`CPatrolRoute`](CPatrolRoute.md) |
| `typedef_base` | [`CPed`](CPed.md) |
| `typedef_base` | [`CPointRoute`](CPointRoute.md) |
| `typedef_base` | [`CStuntJump`](CStuntJump.md) |
| `typedef_base` | [`CVehicle`](CVehicle.md) |
| `typedef_base` | [`anon_struct_44_9_a495ec7f`](anon_struct_44_9_a495ec7f.md) |
| `typedef_base` | [`CustomEnvMapPipeAtomicData`](CustomEnvMapPipeAtomicData.md) |
| `typedef_base` | [`CustomEnvMapPipeMaterialData`](CustomEnvMapPipeMaterialData.md) |
| `typedef_base` | [`CustomSpecMapPipeMaterialData`](CustomSpecMapPipeMaterialData.md) |
| `typedef_base` | [`anon_struct_52_13_c852c97c`](anon_struct_52_13_c852c97c.md) |
| `typedef_base` | [`CBuilding`](CBuilding.md) |
| `typedef_base` | [`CPedAttractor`](CPedAttractor.md) |
| `typedef_base` | [`CPedIntelligence`](CPedIntelligence.md) |
| `typedef_base` | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |
| `typedef_base` | [`CPtrNodeSingleLink`](CPtrNodeSingleLink.md) |
| `typedef_base` | [`CQuadTreeNode`](CQuadTreeNode.md) |
| `typedef_base` | [`CTask`](CTask.md) |
| `typedef_base` | [`CTaskAllocator`](CTaskAllocator.md) |
| `typedef_base` | [`CVehicleStructure`](CVehicleStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pTxd | RwTexDictionary * | 8 |  |  |
| 0x8 | refCount | int16 | 2 |  |  |
| 0xa | parentId | int16 | 2 |  |  |
| 0xc | m_hashKey | uint32 | 4 |  |  |
| 0x10 | name | char[20] | 20 |  |  |
| 0x24 | dbname | char[20] | 20 |  |  |
| 0x38 | keepCPU | bool | 1 |  |  |
