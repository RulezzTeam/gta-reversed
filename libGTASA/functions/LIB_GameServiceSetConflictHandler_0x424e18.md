# Function: `LIB_GameServiceSetConflictHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424e18` |
| **Signature** | `void LIB_GameServiceSetConflictHandler(LIB_GameServiceConflictHandler * handler)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x424e18` .. `0x424e23` |

## Function Metadata

**Comment:**

ANDGameService.cpp:436
DWARF DIE: 241c26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424e18
 * Signature: void LIB_GameServiceSetConflictHandler(LIB_GameServiceConflictHandler * handler)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: LIB_GameServiceConflictHandler * | LIB_GameServiceConflictHandler
 */

/* ANDGameService.cpp:436
   DWARF DIE: 241c26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LIB_GameServiceSetConflictHandler(LIB_GameServiceConflictHandler *handler)

{
  s_conflictHandler = handler;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424e1c` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x424e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x424e20` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| handler | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| handler | LIB_GameServiceConflictHandler * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424e18 | — |
| stmt_0 | StmtNode | assignment | 0x424e1c | 0 |
| expr_1 | ExprNode | (ram, 0x9b4fb0, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x424e20 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x424e20 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424e1c | (ram, 0x9b4fb0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4fb0, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x424e20 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x424e20 | (ram, 0x9b4fb0, 8) = copy((ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424e18\n0x424e20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424e18 | 0x424e20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424e18\n0x424e23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424e18 | 0x424e23 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | handler | LIB_GameServiceConflictHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d5c0` | — | — | INDIRECTION | No | Yes |
| `0x8a2820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b4000` | — | LIB_GameServiceSetConflictHandler | — | DATA | Yes | Yes |
