# Function: `CBaseModelInfo`

> **Qualified Name:** `CBaseModelInfo::CBaseModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3288e0` |
| **Signature** | `void CBaseModelInfo(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3288e0` .. `0x3288ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3288e0
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void CBaseModelInfo(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBaseModelInfo @ 0x55b3bc | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::CBaseModelInfo(CBaseModelInfo *this)

{
  CBaseModelInfo(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3288ec` | **CALL** | `` | `(ram, 0x55b3bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3288ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3288e0 | — |
| stmt_0 | StmtNode | call | 0x3288ec | 0 |
| expr_1 | ExprNode | None (ram, 0x55b3bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3288ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3288ec | (ram, 0x55b3bc, 8)((register, 0x4000, 8)) |  | (ram, 0x55b3bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3288ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288e0\n0x3288ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3288e0 | 0x3288ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288e0\n0x3288ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3288e0 | 0x3288ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b3bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBaseModelInfo["CBaseModelInfo"]
    CVehicleModelInfo_caller["CVehicleModelInfo"]
    CVehicleModelInfo_caller --> CBaseModelInfo
    _GLOBAL__sub_I_ModelInfo_cpp_caller["_GLOBAL__sub_I_ModelInfo.cpp"]
    _GLOBAL__sub_I_ModelInfo_cpp_caller --> CBaseModelInfo
    CBaseModelInfo_callee["CBaseModelInfo"]
    CBaseModelInfo -->|"call"| CBaseModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CVehicleModelInfo` | `CVehicleModelInfo` | `0x55df50` |
| `_GLOBAL__sub_I_ModelInfo.cpp` | `—` | `0x33414c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x55b3bc` | `0x3288ec` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x334184` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3341d0` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33420c` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334264` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3342a8` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334300` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33434c` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3343e0` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55df60` | CVehicleModelInfo::CVehicleModelInfo | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CBaseModelInfo::CBaseModelInfo | CBaseModelInfo | DATA | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
