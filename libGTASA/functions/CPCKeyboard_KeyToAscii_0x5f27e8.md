# Function: `KeyToAscii`

> **Qualified Name:** `CPCKeyboard::KeyToAscii`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f27e8` |
| **Signature** | `u_char KeyToAscii(CPCKeyboard * this, u_char keyboardKey, int shift, int numLock)` |
| **Return Type** | `typedef u_char uchar` |
| **Namespace** | `CPCKeyboard` |
| **Class** | `CPCKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5f27e8` .. `0x5f27ef` |

## Function Metadata

**Comment:**

ps2keyboard.cpp:1080
DWARF DIE: a61275
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: u_char KeyToAscii(CPCKeyboard * this, u_char keyboardKey, int shift, int numLock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f27e8
 * Qualified namespace: CPCKeyboard
 * Class / struct (namespace): CPCKeyboard
 * Signature: u_char KeyToAscii(CPCKeyboard * this, u_char keyboardKey, int shift, int numLock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPCKeyboard * | CPCKeyboard
 * TYPE: typedef u_char uchar | typedef u_char uchar
 */

/* ps2keyboard.cpp:1080
   DWARF DIE: a61275
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: u_char KeyToAscii(CPCKeyboard * this, u_char keyboardKey, int shift,
   int numLock) */

u_char __thiscall
CPCKeyboard::KeyToAscii(CPCKeyboard *this,u_char keyboardKey,int shift,int numLock)

{
                    /* Unresolved local var: int asciiKey@[???] */
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f27ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x5f27ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numLock | (register, 0x4018, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| shift | (register, 0x4010, 4) | ? | — | — | — | — |
| keyboardKey | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numLock | int | 1 |
| this | CPCKeyboard * | 1 |
| shift | int | 1 |
| keyboardKey | typedef u_char uchar | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f27e8 | — |
| stmt_0 | StmtNode | return | 0x5f27ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f27ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f27ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x5f27ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f27e8\n0x5f27ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f27e8 | 0x5f27ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f27e8\n0x5f27ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f27e8 | 0x5f27ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numLock | int |
| parameter | this | CPCKeyboard * |
| parameter | shift | int |
| parameter | keyboardKey | typedef u_char uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879258` | — | — | INDIRECTION | No | Yes |
| `0x8d2c30` | — | — | DATA | No | Yes |

## Class Context: `CPCKeyboard`

```mermaid
classDiagram
    class CPCKeyboard {
        uint8 CurrentKeyboardMode
        GetKeyJustDown()
        GetKeyDown()
        GetKeyJustDown()
        GetKeyDown()
        GetCurrentKeyPressed()
    }
    note "No inheritance relations found"
```

