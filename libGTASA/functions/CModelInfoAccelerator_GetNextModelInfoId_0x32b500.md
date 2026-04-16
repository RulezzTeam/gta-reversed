# Function: `GetNextModelInfoId`

> **Qualified Name:** `CModelInfoAccelerator::GetNextModelInfoId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b500` |
| **Signature** | `uint16 GetNextModelInfoId(CModelInfoAccelerator * this)` |
| **Return Type** | `typedef uint16 word` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b500` .. `0x32b50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b500
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: uint16 GetNextModelInfoId(CModelInfoAccelerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNextModelInfoId @ 0x55d350 | CModelInfoAccelerator
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: typedef uint16 word | typedef uint16 word
 */

uint16 __thiscall CModelInfoAccelerator::GetNextModelInfoId(CModelInfoAccelerator *this)

{
  uint16 uVar1;
  
  uVar1 = GetNextModelInfoId(this);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b50c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x55d350, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32b50c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b500 | — |
| stmt_0 | StmtNode | call | 0x32b50c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x55d350, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b50c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b50c | (register, 0x4000, 2) = (ram, 0x55d350, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x55d350, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b50c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32b50c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b500\n0x32b50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b500 | 0x32b50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b500\n0x32b50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b500 | 0x32b50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNextModelInfoId["GetNextModelInfoId"]
    GetModelInfoFast_caller["GetModelInfoFast"]
    GetModelInfoFast_caller --> GetNextModelInfoId
    GetNextModelInfoId_callee["GetNextModelInfoId"]
    GetNextModelInfoId -->|"call"| GetNextModelInfoId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfoFast` | `CModelInfo` | `0x55c918` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNextModelInfoId` | `CModelInfoAccelerator` | `0x55d350` | `0x32b50c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c934` | CModelInfo::GetModelInfoFast | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CModelInfoAccelerator::GetNextModelInfoId | CModelInfoAccelerator | DATA | Yes | Yes |

## Class Context: `CModelInfoAccelerator`

```mermaid
classDiagram
    class CModelInfoAccelerator {
        uint16 * m_pArrayModelInfoIds
        uint16 m_nModelInfosAdded
        char[20] m_FileName
        bool m_bHasRun
        bool m_bFileFound
        GetEntry()
        GetNextModelInfoId()
        End()
        Begin()
        CModelInfoAccelerator()
    }
    note "No inheritance relations found"
```

