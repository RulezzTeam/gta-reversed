# Function: `LIB_GameServiceRefreshData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424378` |
| **Signature** | `void LIB_GameServiceRefreshData(bool forceReload)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x424378` .. `0x42437f` |

## Function Metadata

**Comment:**

ANDGameService.cpp:395
DWARF DIE: 240f58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424378
 * Signature: void LIB_GameServiceRefreshData(bool forceReload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WarGameService_RefreshData @ 0x424638 | (global)
 * TYPE: bool | bool
 */

/* ANDGameService.cpp:395
   DWARF DIE: 240f58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LIB_GameServiceRefreshData(bool forceReload)

{
  WarGameService_RefreshData(forceReload);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42437c` | **CALL** | `` | `(ram, 0x424638, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x42437c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forceReload | (register, 0x4000, 1) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forceReload | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424378 | — |
| stmt_0 | StmtNode | call | 0x42437c | 0 |
| expr_1 | ExprNode | None (ram, 0x424638, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x42437c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42437c | (ram, 0x424638, 8)((register, 0x4000, 1)) |  | (ram, 0x424638, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x42437c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424378\n0x42437c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424378 | 0x42437c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424378\n0x42437f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424378 | 0x42437f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forceReload | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x424638, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceRefreshData["LIB_GameServiceRefreshData"]
    WarGameService_RefreshData_callee["WarGameService_RefreshData"]
    LIB_GameServiceRefreshData -->|"call"| WarGameService_RefreshData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WarGameService_RefreshData` | `—` | `0x424638` | `0x42437c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d548` | — | — | INDIRECTION | No | Yes |
| `0x8a2640` | — | — | DATA | No | Yes |
