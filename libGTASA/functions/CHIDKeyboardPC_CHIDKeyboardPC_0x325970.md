# Function: `CHIDKeyboardPC`

> **Qualified Name:** `CHIDKeyboardPC::CHIDKeyboardPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325970` |
| **Signature** | `void CHIDKeyboardPC(CHIDKeyboardPC * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboardPC` |
| **Class** | `CHIDKeyboardPC` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325970` .. `0x32597f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325970
 * Qualified namespace: CHIDKeyboardPC
 * Class / struct (namespace): CHIDKeyboardPC
 * Signature: void CHIDKeyboardPC(CHIDKeyboardPC * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDKeyboardPC @ 0x451620 | CHIDKeyboardPC
 * TYPE: char * | char
 * TYPE: CHIDKeyboardPC * | CHIDKeyboardPC
 */

void __thiscall CHIDKeyboardPC::CHIDKeyboardPC(CHIDKeyboardPC *this,char *pszIconSprite)

{
  CHIDKeyboardPC(this,pszIconSprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32597c` | **CALL** | `` | `(ram, 0x451620, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32597c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszIconSprite | char * | 1 |
| this | CHIDKeyboardPC * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325970 | — |
| stmt_0 | StmtNode | call | 0x32597c | 0 |
| expr_1 | ExprNode | None (ram, 0x451620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32597c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32597c | (ram, 0x451620, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x451620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32597c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325970\n0x32597c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325970 | 0x32597c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325970\n0x32597f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325970 | 0x32597f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDKeyboardPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x451620, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDKeyboardPC["CHIDKeyboardPC"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> CHIDKeyboardPC
    CHIDKeyboardPC_callee["CHIDKeyboardPC"]
    CHIDKeyboardPC -->|"call"| CHIDKeyboardPC_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x451620` | `0x32597c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446d2c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446e2c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446e68` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CHIDKeyboardPC::CHIDKeyboardPC | CHIDKeyboardPC | DATA | Yes | Yes |

## Class Context: `CHIDKeyboardPC`

```mermaid
classDiagram
    class CHIDKeyboardPC {
        CHIDKeyboard super_CHIDKeyboard
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDKeyboardPC()
        CHIDKeyboardPC()
        virtual DoDefaultMappings()
        virtual FindUVsFromMapping()
        virtual ~CHIDKeyboardPC()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925968`
