# Function: `AllocateData`

> **Qualified Name:** `CColModel::AllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e0b0` |
| **Signature** | `void AllocateData(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e0b0` .. `0x31e0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e0b0
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void AllocateData(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateData @ 0x4a4864 | CColModel
 * TYPE: CColModel * | CColModel
 */

void __thiscall CColModel::AllocateData(CColModel *this)

{
  AllocateData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e0bc` | **CALL** | `` | `(ram, 0x4a4864, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e0b0 | — |
| stmt_0 | StmtNode | call | 0x31e0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4a4864, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e0bc | (ram, 0x4a4864, 8)((register, 0x4000, 8)) |  | (ram, 0x4a4864, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0b0\n0x31e0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e0b0 | 0x31e0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0b0\n0x31e0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e0b0 | 0x31e0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4864, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateData["AllocateData"]
    GetSpecialColModel_caller["GetSpecialColModel"]
    GetSpecialColModel_caller --> AllocateData
    AllocateData_callee["AllocateData"]
    AllocateData -->|"call"| AllocateData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSpecialColModel` | `CVehicle` | `0x7af9a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateData` | `CColModel` | `0x4a4864` | `0x31e0bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7afa7c` | CVehicle::GetSpecialColModel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CColModel::AllocateData | CColModel | DATA | Yes | Yes |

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

