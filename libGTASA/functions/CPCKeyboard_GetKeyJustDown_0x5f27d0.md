# Function: `GetKeyJustDown`

> **Qualified Name:** `CPCKeyboard::GetKeyJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f27d0` |
| **Signature** | `bool8 GetKeyJustDown(CPCKeyboard * this, uint16 key_code, uint8 use_mode, char * usage)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPCKeyboard` |
| **Class** | `CPCKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5f27d0` .. `0x5f27d7` |

## Function Metadata

**Comment:**

ps2keyboard.cpp:958
DWARF DIE: a611a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 GetKeyJustDown(CPCKeyboard * this, uint16 key_code, uint8 use_mode, char * usage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f27d0
 * Qualified namespace: CPCKeyboard
 * Class / struct (namespace): CPCKeyboard
 * Signature: bool8 GetKeyJustDown(CPCKeyboard * this, uint16 key_code, uint8 use_mode, char * usage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CPCKeyboard * | CPCKeyboard
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* ps2keyboard.cpp:958
   DWARF DIE: a611a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 GetKeyJustDown(CPCKeyboard * this, uint16 key_code, uint8
   use_mode, char * usage) */

bool8 __thiscall
CPCKeyboard::GetKeyJustDown(CPCKeyboard *this,uint16 key_code,uint8 use_mode,char *usage)

{
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f27d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x5f27d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key_code | (register, 0x4008, 2) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| usage | (register, 0x4018, 8) | ? | — | — | — | — |
| use_mode | (register, 0x4010, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key_code | typedef uint16 word | 1 |
| this | CPCKeyboard * | 1 |
| usage | char * | 1 |
| use_mode | typedef uint8 uchar | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f27d0 | — |
| stmt_0 | StmtNode | return | 0x5f27d4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f27d4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f27d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x5f27d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f27d0\n0x5f27d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f27d0 | 0x5f27d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f27d0\n0x5f27d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f27d0 | 0x5f27d7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key_code | typedef uint16 word |
| parameter | this | CPCKeyboard * |
| parameter | usage | char * |
| parameter | use_mode | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetKeyJustDown["GetKeyJustDown"]
    GetKeyJustDown_caller["GetKeyJustDown"]
    GetKeyJustDown_caller --> GetKeyJustDown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetKeyJustDown` | `CPCKeyboard` | `0x325a60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943de0` | — | — | DATA | No | Yes |
| `0x325a6c` | CPCKeyboard::GetKeyJustDown | CPCKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x879240` | — | — | INDIRECTION | No | Yes |
| `0x8d2be8` | — | — | DATA | No | Yes |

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

