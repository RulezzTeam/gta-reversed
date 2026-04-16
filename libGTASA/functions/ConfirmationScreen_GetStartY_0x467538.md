# Function: `GetStartY`

> **Qualified Name:** `ConfirmationScreen::GetStartY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467538` |
| **Signature** | `float GetStartY(ConfirmationScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `ConfirmationScreen` |
| **Class** | `ConfirmationScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x467538` .. `0x467543` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2072
DWARF DIE: 2df2ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetStartY(ConfirmationScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467538
 * Qualified namespace: ConfirmationScreen
 * Class / struct (namespace): ConfirmationScreen
 * Signature: float GetStartY(ConfirmationScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ConfirmationScreen * | ConfirmationScreen
 */

/* MobileMenu.cpp:2072
   DWARF DIE: 2df2ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetStartY(ConfirmationScreen * this) */

float __thiscall ConfirmationScreen::GetStartY(ConfirmationScreen *this)

{
  return 140.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46753c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x467540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ConfirmationScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467538 | — |
| stmt_0 | StmtNode | assignment | 0x46753c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x430c0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x467540 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46753c | (register, 0x5000, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5000, 4) | (const, 0x430c0000, 4) | inferred |
| 1 | 0x467540 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467538\n0x467540"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467538 | 0x467540 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467538\n0x467543"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467538 | 0x467543 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ConfirmationScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ef20` | — | — | INDIRECTION | No | Yes |
| `0x8a9110` | — | — | DATA | No | Yes |
| `0x926ad8` | — | — | DATA | No | Yes |
| `0x926b90` | — | — | DATA | No | Yes |
| `0x926a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x839000` | — | ConfirmationScreen::GetStartY | ConfirmationScreen | DATA | Yes | Yes |

## Class Context: `ConfirmationScreen`

```mermaid
classDiagram
    class ConfirmationScreen {
        CharSelectScreen super_CharSelectScreen
        char * subtitle
        GetStartY()
        Render()
    }
    note "No inheritance relations found"
```

