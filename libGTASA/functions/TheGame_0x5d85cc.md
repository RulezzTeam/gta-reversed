# Function: `TheGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d85cc` |
| **Signature** | `void TheGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5d85cc` .. `0x5d85fb` |

## Function Metadata

**Comment:**

Main.cpp:2771
DWARF DIE: 9f5518
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d85cc
 * Signature: void TheGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x3292d0 | CTimer
 * CALLEE: Initialise @ 0x31fd20 | CGame
 * CALLEE: SetLoadingBarMsg @ 0x325390 | CLoadingScreen
 * CALLEE: NewChunkLoaded @ 0x32e880 | CLoadingScreen
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:2771
   DWARF DIE: 9f5518
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TheGame(void)

{
  CTimer::Initialise();
  CGame::Initialise("DATA\\GTA.DAT");
                    /* Begin: inline void LoadingScreen(char * pMsg, char * pMsg2, char *
                       pSplashName) */
  CLoadingScreen::SetLoadingBarMsg("Starting Game",(char *)0x0);
  CLoadingScreen::NewChunkLoaded();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d85d4` | **CALL** | `` | `(ram, 0x3292d0, 8)` | Direct function call |
| 1 | `0x5d85e0` | **CALL** | `` | `(ram, 0x31fd20, 8), (unique, 0x10000024, 8)` | Direct function call |
| 2 | `0x5d85e0` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x850369, 8)` | Direct copy/assignment of a value |
| 3 | `0x5d85f0` | **CALL** | `` | `(ram, 0x325390, 8), (unique, 0x1000002c, 8), (const, 0x0, 8)` | Direct function call |
| 4 | `0x5d85f0` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x850376, 8)` | Direct copy/assignment of a value |
| 5 | `0x5d85f8` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 6 | `0x5d85f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d85cc | — |
| stmt_0 | StmtNode | call | 0x5d85d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3292d0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5d85e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fd20, 8), (unique, 0x10000024, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d85e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (const, 0x850369, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5d85f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x325390, 8), (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d85f0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (const, 0x850376, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5d85f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e880, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5d85f8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d85d4 | (ram, 0x3292d0, 8)() |  | (ram, 0x3292d0, 8) | inferred |
| 1 | 0x5d85e0 | (ram, 0x31fd20, 8)((unique, 0x10000024, 8)) |  | (ram, 0x31fd20, 8), (unique, 0x10000024, 8) | inferred |
| 2 | 0x5d85e0 | (unique, 0x10000024, 8) = copy((const, 0x850369, 8)) | (unique, 0x10000024, 8) | (const, 0x850369, 8) | inferred |
| 3 | 0x5d85f0 | (ram, 0x325390, 8)((unique, 0x1000002c, 8), (const, 0x0, 8)) |  | (ram, 0x325390, 8), (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d85f0 | (unique, 0x1000002c, 8) = copy((const, 0x850376, 8)) | (unique, 0x1000002c, 8) | (const, 0x850376, 8) | inferred |
| 5 | 0x5d85f8 | (ram, 0x32e880, 8)() |  | (ram, 0x32e880, 8) | inferred |
| 6 | 0x5d85f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d85cc\n0x5d85f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d85cc | 0x5d85f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d85cc\n0x5d85fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d85cc | 0x5d85fb | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3292d0, 8) |
| call_arg | callee: (ram, 0x31fd20, 8) |
| call_arg | callee: (ram, 0x325390, 8) |
| call_arg | callee: (ram, 0x32e880, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TheGame["TheGame"]
    Initialise_callee["Initialise"]
    TheGame -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    TheGame -->|"call"| Initialise_callee
    SetLoadingBarMsg_callee["SetLoadingBarMsg"]
    TheGame -->|"call"| SetLoadingBarMsg_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    TheGame -->|"call"| NewChunkLoaded_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CTimer` | `0x3292d0` | `0x5d85d4` | No | Yes | Initialise |
| `Initialise` | `CGame` | `0x31fd20` | `0x5d85e0` | No | Yes | Initialise |
| `SetLoadingBarMsg` | `CLoadingScreen` | `0x325390` | `0x5d85f0` | No | Yes | SetLoadingBarMsg |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x5d85f8` | No | Yes | NewChunkLoaded |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878900` | — | — | INDIRECTION | No | Yes |
| `0x8d04b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | TheGame | — | WRITE | Yes | Yes |
