# Function: `LIB_GameServiceSubmitLeaderboardQuery`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425a5c` |
| **Signature** | `void LIB_GameServiceSubmitLeaderboardQuery(char * lbName, int numResults, int startIndex, int queryID, bool showFriends, bool sortAscending)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x425a5c` .. `0x425a67` |

## Function Metadata

**Comment:**

ANDGameService.cpp:564
DWARF DIE: 242c7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425a5c
 * Signature: void LIB_GameServiceSubmitLeaderboardQuery(char * lbName, int numResults, int startIndex, int queryID, bool showFriends, bool sortAscending)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WarGameService_SubmitLeaderboardQuery @ 0x425a68 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* ANDGameService.cpp:564
   DWARF DIE: 242c7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LIB_GameServiceSubmitLeaderboardQuery
               (char *lbName,int numResults,int startIndex,int queryID,bool showFriends,
               bool sortAscending)

{
  WarGameService_SubmitLeaderboardQuery
            (lbName,numResults,startIndex,queryID,showFriends,sortAscending);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425a64` | **CALL** | `` | `(ram, 0x425a68, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x425a64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lbName | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| numResults | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| startIndex | (register, 0x4010, 4) | ? | — | 4 | 4 | 0 |
| queryID | (register, 0x4018, 4) | ? | — | 4 | 4 | 0 |
| showFriends | (register, 0x4020, 1) | ? | — | 4 | 4 | 0 |
| sortAscending | (register, 0x4028, 1) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lbName | char * | 1 |
| numResults | int | 1 |
| startIndex | int | 1 |
| queryID | int | 1 |
| showFriends | bool | 1 |
| sortAscending | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425a5c | — |
| stmt_0 | StmtNode | call | 0x425a64 | 0 |
| expr_1 | ExprNode | None (ram, 0x425a68, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x425a64 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425a64 | (ram, 0x425a68, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x425a68, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x425a64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x425a5c\n0x425a64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425a5c | 0x425a64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x425a5c\n0x425a67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425a5c | 0x425a67 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lbName | char * |
| parameter | numResults | int |
| parameter | startIndex | int |
| parameter | queryID | int |
| parameter | showFriends | bool |
| parameter | sortAscending | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x425a68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceSubmitLeaderboardQuery["LIB_GameServiceSubmitLeaderboardQuery"]
    WarGameService_SubmitLeaderboardQuery_callee["WarGameService_SubmitLeaderboardQuery"]
    LIB_GameServiceSubmitLeaderboardQuery -->|"call"| WarGameService_SubmitLeaderboardQuery_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WarGameService_SubmitLeaderboardQuery` | `—` | `0x425a68` | `0x425a64` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d670` | — | — | INDIRECTION | No | Yes |
| `0x8a2ad0` | — | — | DATA | No | Yes |
