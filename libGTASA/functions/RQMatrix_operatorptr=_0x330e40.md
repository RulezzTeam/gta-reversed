# Function: `operator*=`

> **Qualified Name:** `RQMatrix::operator*=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e40` |
| **Signature** | `RQMatrix * operator*=(RQMatrix * this, RQMatrix * other)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `RQMatrix` |
| **Class** | `RQMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e40` .. `0x330e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e40
 * Qualified namespace: RQMatrix
 * Class / struct (namespace): RQMatrix
 * Signature: RQMatrix * operator*=(RQMatrix * this, RQMatrix * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator*= @ 0x34e184 | RQMatrix
 * TYPE: RQMatrix * | RQMatrix
 */

RQMatrix * __thiscall RQMatrix::operator*=(RQMatrix *this,RQMatrix *other)

{
  RQMatrix *pRVar1;
  
  pRVar1 = operator*=(this,other);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34e184, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x330e4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| other | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| other | RQMatrix * | 1 |
| this | RQMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | RQMatrix * | (register, 0x4000, 8) |
| pRVar1 | RQMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e40 | — |
| stmt_0 | StmtNode | call | 0x330e4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34e184, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e4c | (register, 0x4000, 8) = (ram, 0x34e184, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x34e184, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x330e4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e40\n0x330e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e40 | 0x330e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e40\n0x330e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e40 | 0x330e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | other | RQMatrix * |
| parameter | this | RQMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34e184, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator__["operator*="]
    emu_glMultMatrixf_caller["emu_glMultMatrixf"]
    emu_glMultMatrixf_caller --> operator__
    emu_glMultMatrixd_caller["emu_glMultMatrixd"]
    emu_glMultMatrixd_caller --> operator__
    emu_glFrustum_caller["emu_glFrustum"]
    emu_glFrustum_caller --> operator__
    emu_glRotated_caller["emu_glRotated"]
    emu_glRotated_caller --> operator__
    emu_glOrtho_caller["emu_glOrtho"]
    emu_glOrtho_caller --> operator__
    emu_glRotatef_caller["emu_glRotatef"]
    emu_glRotatef_caller --> operator__
    operator___callee["operator*="]
    operator__ -->|"call"| operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glMultMatrixf` | `—` | `0x34daf8` |
| `emu_glMultMatrixd` | `—` | `0x34da80` |
| `emu_glFrustum` | `—` | `0x34dfec` |
| `emu_glRotated` | `—` | `0x34db60` |
| `emu_glOrtho` | `—` | `0x34e0bc` |
| `emu_glRotatef` | `—` | `0x34dca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*=` | `RQMatrix` | `0x34e184` | `0x330e4c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34dae8` | emu_glMultMatrixd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34db50` | emu_glMultMatrixf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34dc84` | emu_glRotated | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ddb4` | emu_glRotatef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e0ac` | emu_glFrustum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34e174` | emu_glOrtho | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RQMatrix::operator*= | RQMatrix | DATA | Yes | Yes |

## Class Context: `RQMatrix`

```mermaid
classDiagram
    class RQMatrix {
        anon_union_64_2_77b2bb58_for_RQMatrix_0 field_0
        bool dirty
        operator*=()
        operator*=()
    }
    note "No inheritance relations found"
```

