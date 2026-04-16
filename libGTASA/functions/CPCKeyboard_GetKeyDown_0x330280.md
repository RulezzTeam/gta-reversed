# Function: `GetKeyDown`

> **Qualified Name:** `CPCKeyboard::GetKeyDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330280` |
| **Signature** | `bool8 GetKeyDown(CPCKeyboard * this, uint16 key_code, uint8 use_mode, char * usage)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPCKeyboard` |
| **Class** | `CPCKeyboard` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330280` .. `0x33028f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330280
 * Qualified namespace: CPCKeyboard
 * Class / struct (namespace): CPCKeyboard
 * Signature: bool8 GetKeyDown(CPCKeyboard * this, uint16 key_code, uint8 use_mode, char * usage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetKeyDown @ 0x5f27d8 | CPCKeyboard
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CPCKeyboard * | CPCKeyboard
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 __thiscall
CPCKeyboard::GetKeyDown(CPCKeyboard *this,uint16 key_code,uint8 use_mode,char *usage)

{
  bool8 bVar1;
  
  bVar1 = GetKeyDown(this,key_code,use_mode,usage);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33028c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f27d8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x33028c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33028c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| use_mode | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| key_code | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| usage | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| use_mode | typedef uint8 uchar | 1 |
| key_code | typedef uint16 word | 1 |
| this | CPCKeyboard * | 1 |
| usage | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330280 | — |
| stmt_0 | StmtNode | call | 0x33028c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5f27d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33028c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33028c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33028c | (register, 0x4000, 1) = (ram, 0x5f27d8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x5f27d8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x33028c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33028c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330280\n0x33028c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330280 | 0x33028c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330280\n0x33028f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330280 | 0x33028f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | use_mode | typedef uint8 uchar |
| parameter | key_code | typedef uint16 word |
| parameter | this | CPCKeyboard * |
| parameter | usage | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f27d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetKeyDown["GetKeyDown"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetKeyDown
    GetKeyDown_callee["GetKeyDown"]
    GetKeyDown -->|"call"| GetKeyDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetKeyDown` | `CPCKeyboard` | `0x5f27d8` | `0x33028c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4faa7c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPCKeyboard::GetKeyDown | CPCKeyboard | DATA | Yes | Yes |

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

