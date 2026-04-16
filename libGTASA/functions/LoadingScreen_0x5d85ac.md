# Function: `LoadingScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d85ac` |
| **Signature** | `void LoadingScreen(char * pMsg, char * pMsg2, char * pSplashName)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5d85ac` .. `0x5d85c3` |

## Function Metadata

**Comment:**

Main.cpp:2089
DWARF DIE: 9f5475
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d85ac
 * Signature: void LoadingScreen(char * pMsg, char * pMsg2, char * pSplashName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLoadingBarMsg @ 0x325390 | CLoadingScreen
 * CALLEE: NewChunkLoaded @ 0x32e880 | CLoadingScreen
 * TYPE: char * | char
 */

/* Main.cpp:2089
   DWARF DIE: 9f5475
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadingScreen(char *pMsg,char *pMsg2,char *pSplashName)

{
  if (pMsg != (char *)0x0) {
    CLoadingScreen::SetLoadingBarMsg(pMsg,pMsg2);
  }
  CLoadingScreen::NewChunkLoaded();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d85ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5d85ac` | **CBRANCH** | `` | `(ram, 0x5d85c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d85b8` | **CALL** | `` | `(ram, 0x325390, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x5d85c0` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 4 | `0x5d85c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg2 | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |
| pMsg | (register, 0x4000, 8) | ? | — | 0 | 10 | 10 |
| pSplashName | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg2 | char * | 1 |
| pMsg | char * | 1 |
| pSplashName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d85ac | — |
| block_1 | BlockNode | B1 | 0x5d85b0 | — |
| block_2 | BlockNode | B2 | 0x5d85c0 | — |
| stmt_0 | StmtNode | assignment | 0x5d85ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5d85ac | 1 |
| expr_3 | ExprNode | None (ram, 0x5d85c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5d85b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x325390, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5d85c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_8 | StmtNode | return | 0x5d85c0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d85ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5d85ac | if ((unique, 0x31600, 1)) goto (ram, 0x5d85c0, 1) |  | (ram, 0x5d85c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5d85b8 | (ram, 0x325390, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325390, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x5d85c0 | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 4 | 0x5d85c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d85ac\n0x5d85ac"]
    BB1["Block 1\n0x5d85b0\n0x5d85bc"]
    BB2["Block 2\n0x5d85c0\n0x5d85c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d85ac | 0x5d85ac | 0 | 2 |
| 1 | 0x5d85b0 | 0x5d85bc | 1 | 1 |
| 2 | 0x5d85c0 | 0x5d85c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d85ac\n0x5d85af"]
    BB1["Block 1\n0x5d85b0\n0x5d85bf"]
    BB2["Block 2\n0x5d85c0\n0x5d85c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d85ac | 0x5d85af | 1 |
| 1 | 0x5d85b0 | 0x5d85bf | 4 |
| 2 | 0x5d85c0 | 0x5d85c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg2 | char * |
| parameter | pMsg | char * |
| parameter | pSplashName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325390, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadingScreen["LoadingScreen"]
    LoadingScreen_caller["LoadingScreen"]
    LoadingScreen_caller --> LoadingScreen
    SetLoadingBarMsg_callee["SetLoadingBarMsg"]
    LoadingScreen -->|"call"| SetLoadingBarMsg_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    LoadingScreen -->|"call"| NewChunkLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadingScreen` | `—` | `0x3289c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLoadingBarMsg` | `CLoadingScreen` | `0x325390` | `0x5d85b8` | No | Yes | SetLoadingBarMsg |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x5d85c0` | No | Yes | NewChunkLoaded |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945590` | — | — | DATA | No | Yes |
| `0x3289cc` | LoadingScreen | — | COMPUTED_CALL | Yes | Yes |
| `0x8788e8` | — | — | INDIRECTION | No | Yes |
| `0x8d0468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d85c0` | LoadingScreen | LoadingScreen | — | CONDITIONAL_JUMP | No | Yes |
