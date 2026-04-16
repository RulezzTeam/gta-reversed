# Function: `AddTexDictionaryRef`

> **Qualified Name:** `CBaseModelInfo::AddTexDictionaryRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ca0` |
| **Signature** | `void AddTexDictionaryRef(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ca0` .. `0x324caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ca0
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void AddTexDictionaryRef(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTexDictionaryRef @ 0x55b518 | CBaseModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

void __thiscall CBaseModelInfo::AddTexDictionaryRef(CBaseModelInfo *this)

{
  AddTexDictionaryRef(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324cac` | **CALL** | `` | `(ram, 0x55b518, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324ca0 | — |
| stmt_0 | StmtNode | call | 0x324cac | 0 |
| expr_1 | ExprNode | None (ram, 0x55b518, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324cac | (ram, 0x55b518, 8)((register, 0x4000, 8)) |  | (ram, 0x55b518, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ca0\n0x324cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ca0 | 0x324cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ca0\n0x324caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ca0 | 0x324caf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b518, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTexDictionaryRef["AddTexDictionaryRef"]
    SetClump_caller["SetClump"]
    SetClump_caller --> AddTexDictionaryRef
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> AddTexDictionaryRef
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> AddTexDictionaryRef
    AddTexDictionaryRef_callee["AddTexDictionaryRef"]
    AddTexDictionaryRef -->|"call"| AddTexDictionaryRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `SetAtomic` | `CAtomicModelInfo` | `0x55aa6c` |
| `ConstructPedModel` | `CClothes` | `0x641764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTexDictionaryRef` | `CBaseModelInfo` | `0x55b518` | `0x324cac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55aae4` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b898` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6417fc` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CBaseModelInfo::AddTexDictionaryRef | CBaseModelInfo | DATA | Yes | Yes |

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
