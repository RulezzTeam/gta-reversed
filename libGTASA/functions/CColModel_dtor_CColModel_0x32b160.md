# Function: `~CColModel`

> **Qualified Name:** `CColModel::~CColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b160` |
| **Signature** | `void ~CColModel(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b160` .. `0x32b16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b160
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void ~CColModel(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x4a45d4 | CColModel
 * TYPE: CColModel * | CColModel
 */

void __thiscall CColModel::~CColModel(CColModel *this)

{
  ~CColModel(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b16c` | **CALL** | `` | `(ram, 0x4a45d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b160 | — |
| stmt_0 | StmtNode | call | 0x32b16c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a45d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b16c | (ram, 0x4a45d4, 8)((register, 0x4000, 8)) |  | (ram, 0x4a45d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b16c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b160\n0x32b16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b160 | 0x32b16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b160\n0x32b16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b160 | 0x32b16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a45d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CColModel["~CColModel"]
    _CPedModelInfo_caller["~CPedModelInfo"]
    _CPedModelInfo_caller --> _CColModel
    DeleteCollisionModel_caller["DeleteCollisionModel"]
    DeleteCollisionModel_caller --> _CColModel
    _CPedModelInfo_caller["~CPedModelInfo"]
    _CPedModelInfo_caller --> _CColModel
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> _CColModel
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> _CColModel
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> _CColModel
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CColModel
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _CColModel
    _CStore_caller["~CStore"]
    _CStore_caller --> _CColModel
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> _CColModel
    _CColModel_callee["~CColModel"]
    _CColModel -->|"call"| _CColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPedModelInfo` | `CPedModelInfo` | `0x55dce4` |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x55b474` |
| `~CPedModelInfo` | `CPedModelInfo` | `0x55dc9c` |
| `DeleteRwObject` | `CPedModelInfo` | `0x55d744` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `Shutdown` | `CBaseModelInfo` | `0x55b408` |
| `__cxx_global_array_dtor` | `—` | `0x332e84` |
| `__cxx_global_array_dtor` | `—` | `0x337f7c` |
| `~CStore` | `CStore<CPedModelInfo,_278>` | `0x55d144` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x4a45d4` | `0x32b16c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x332e9c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ea4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332eac` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332eb4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ebc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ec4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ecc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ed4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332edc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ee4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332eec` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ef4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332efc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f04` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f0c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f14` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f1c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f24` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f2c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337f94` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337f9c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337fa4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d17c` | CStore<CPedModelInfo,_278>::~CStore | CStore<CPedModelInfo,_278> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dcc4` | CPedModelInfo::~CPedModelInfo | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dd10` | CPedModelInfo::~CPedModelInfo | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b438` | CBaseModelInfo::Shutdown | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b498` | CBaseModelInfo::DeleteCollisionModel | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d764` | CPedModelInfo::DeleteRwObject | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a640` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610a44` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f3c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337fb4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CColModel::~CColModel | CColModel | DATA | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

