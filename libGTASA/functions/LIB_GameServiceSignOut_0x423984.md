# Function: `LIB_GameServiceSignOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423984` |
| **Signature** | `void LIB_GameServiceSignOut(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x423984` .. `0x42399b` |

## Function Metadata

**Comment:**

ANDGameService.cpp:219
DWARF DIE: 240388
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423984
 * Signature: void LIB_GameServiceSignOut(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WarGameService_SignOut @ 0x42399c | (global)
 * CALLEE: AND_ClearAchievementData @ 0x42344c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGameService.cpp:219
   DWARF DIE: 240388
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LIB_GameServiceSignOut(void)

{
  WarGameService_SignOut();
  AND_ClearAchievementData(true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42398c` | **CALL** | `` | `(ram, 0x42399c, 8)` | Direct function call |
| 1 | `0x423998` | **CALL** | `` | `(ram, 0x42344c, 8), (const, 0x1, 1)` | Direct function call |
| 2 | `0x423998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423984 | — |
| stmt_0 | StmtNode | call | 0x42398c | 0 |
| expr_1 | ExprNode | None (ram, 0x42399c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x423998 | 1 |
| expr_3 | ExprNode | None (ram, 0x42344c, 8), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | return | 0x423998 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42398c | (ram, 0x42399c, 8)() |  | (ram, 0x42399c, 8) | inferred |
| 1 | 0x423998 | (ram, 0x42344c, 8)((const, 0x1, 1)) |  | (ram, 0x42344c, 8), (const, 0x1, 1) | inferred |
| 2 | 0x423998 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x423984\n0x423998"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423984 | 0x423998 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x423984\n0x42399b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423984 | 0x42399b | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42399c, 8) |
| call_arg | callee: (ram, 0x42344c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceSignOut["LIB_GameServiceSignOut"]
    WarGameService_SignOut_callee["WarGameService_SignOut"]
    LIB_GameServiceSignOut -->|"call"| WarGameService_SignOut_callee
    AND_ClearAchievementData_callee["AND_ClearAchievementData"]
    LIB_GameServiceSignOut -->|"call"| AND_ClearAchievementData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WarGameService_SignOut` | `—` | `0x42399c` | `0x42398c` | No | No |  |
| `AND_ClearAchievementData` | `—` | `0x42344c` | `0x423998` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d4d0` | — | — | INDIRECTION | No | Yes |
| `0x8a2458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | LIB_GameServiceSignOut | — | WRITE | Yes | Yes |
