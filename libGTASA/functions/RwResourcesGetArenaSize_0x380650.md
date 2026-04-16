# Function: `RwResourcesGetArenaSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380650` |
| **Signature** | `RwInt32 RwResourcesGetArenaSize(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x380650` .. `0x38066f` |

## Function Metadata

**Comment:**

baresour.cpp:660
DWARF DIE: 1359c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380650
 * Signature: RwInt32 RwResourcesGetArenaSize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baresour.cpp:660
   DWARF DIE: 1359c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RwResourcesGetArenaSize(void)

{
  return *(RwInt32 *)((long)RwEngineInstance + (long)resourcesModule.globalsOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380664` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x380668` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x380668` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x380668` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x380668` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x38066c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x38066c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 7 | `0x38066c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 8 | `0x38066c` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380650 | — |
| stmt_0 | StmtNode | assignment | 0x380664 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x380668 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x380668 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380668 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380668 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x38066c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38066c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38066c | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38066c | 8 |
| expr_17 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380664 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 1 | 0x380668 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4048, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4048, 8) | exact |
| 2 | 0x380668 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x380668 | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x380668 | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x38066c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x38066c | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x38066c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x38066c | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x380650\n0x38066c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380650 | 0x38066c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x380650\n0x38066f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380650 | 0x38066f | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869570` | — | — | INDIRECTION | No | Yes |
| `0x891f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwResourcesGetArenaSize | — | DATA | Yes | Yes |
