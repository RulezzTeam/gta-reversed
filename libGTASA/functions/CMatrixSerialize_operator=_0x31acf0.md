# Function: `operator=`

> **Qualified Name:** `CMatrixSerialize::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31acf0` |
| **Signature** | `CMatrixSerialize * operator=(CMatrixSerialize * this, CMatrix * m)` |
| **Return Type** | `CMatrixSerialize *` |
| **Namespace** | `CMatrixSerialize` |
| **Class** | `CMatrixSerialize` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31acf0` .. `0x31acff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31acf0
 * Qualified namespace: CMatrixSerialize
 * Class / struct (namespace): CMatrixSerialize
 * Signature: CMatrixSerialize * operator=(CMatrixSerialize * this, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x637304 | CMatrixSerialize
 * TYPE: CMatrixSerialize * | CMatrixSerialize
 * TYPE: CMatrix * | CMatrix
 */

CMatrixSerialize * __thiscall CMatrixSerialize::operator=(CMatrixSerialize *this,CMatrix *m)

{
  CMatrixSerialize *pCVar1;
  
  pCVar1 = operator=(this,m);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31acfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x637304, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31acfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixSerialize * | 1 |
| m | CMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CMatrixSerialize * | (register, 0x4000, 8) |
| this | CMatrixSerialize * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31acf0 | — |
| stmt_0 | StmtNode | call | 0x31acfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x637304, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31acfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31acfc | (register, 0x4000, 8) = (ram, 0x637304, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x637304, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31acfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acf0\n0x31acfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31acf0 | 0x31acfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acf0\n0x31acff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31acf0 | 0x31acff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrixSerialize * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637304, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    Construct_caller["Construct"]
    Construct_caller --> operator_
    Save_caller["Save"]
    Save_caller --> operator_
    operator__callee["operator="]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Construct` | `CVehicleSaveStructure` | `0x676af8` |
| `Save` | `CVehicle` | `0x6791f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrixSerialize` | `0x637304` | `0x31acfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676b10` | CVehicleSaveStructure::Construct | CVehicleSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67920c` | CVehicle::Save | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CMatrixSerialize::operator= | CMatrixSerialize | DATA | Yes | Yes |

## Class Context: `CMatrixSerialize`

```mermaid
classDiagram
    class CMatrixSerialize {
        float xx
        float yx
        float zx
        float wx
        float xy
        operator=()
        operator=()
    }
    note "No inheritance relations found"
```

