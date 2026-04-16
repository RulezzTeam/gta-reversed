# Function: `_rtDictSchemaInitDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38af20` |
| **Signature** | `RtDict * _rtDictSchemaInitDict(RtDictSchema * schema, RtDict * dict)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x38af20` .. `0x38af87` |

## Function Metadata

**Comment:**

rtdict.cpp:359
DWARF DIE: 16794e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38af20
 * Signature: RtDict * _rtDictSchemaInitDict(RtDictSchema * schema, RtDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListCreate @ 0x327590 | (global)
 * CALLEE: _rwSListGetNewEntry @ 0x322840 | (global)
 * CALLEE: _rwSListDestroy @ 0x324970 | (global)
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: RtDict * | RtDict
 * TYPE: undefined8 * | undefined8
 * TYPE: RwSList * | RwSList
 */

/* rtdict.cpp:359
   DWARF DIE: 16794e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDict * _rtDictSchemaInitDict(RtDictSchema *schema,RtDict *dict)

{
  RwSList *pRVar1;
  undefined8 *puVar2;
  
  pRVar1 = _rwSListCreate(8,schema->dictChunkType | 0x30000);
  dict->entries = pRVar1;
  if (pRVar1 != (RwSList *)0x0) {
    dict->schema = schema;
                    /* Begin: inline RtDictSchema * RtDictSchemaAddDict(RtDictSchema * schema,
                       RtDict * dict) */
    puVar2 = _rwSListGetNewEntry(schema->dictionaries,schema->dictChunkType | 0x30000);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = dict;
      return dict;
    }
    _rwSListDestroy(dict->entries);
  }
  return (RtDict *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38af30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38af30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38af3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 3 | `0x38af40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4)` | Direct function call |
| 4 | `0x38af44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x38af44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38af48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x38af48` | **CBRANCH** | `` | `(ram, 0x38af74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38af4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x38af4c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38af50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x38af50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38af54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x38af54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x38af58` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x30000, 4)` | Bitwise OR |
| 15 | `0x38af5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x59b00, 4)` | Direct function call |
| 16 | `0x38af60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x38af60` | **CBRANCH** | `` | `(ram, 0x38af6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38af64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8)` | Store value to memory address |
| 19 | `0x38af6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x38af6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x38af70` | **CALL** | `` | `(ram, 0x324970, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x38af7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x38af7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 24 | `0x38af84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x38af84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| schema | (register, 0x4000, 8) | ? | — | 34 | 171 | 137 |
| dict | (register, 0x4008, 8) | ? | — | 47 | 172 | 125 |
| puVar2 | (register, 0x4000, 8) | ? | — | 43 | 47 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 28 | 31 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |
| dict | RtDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| schema | RtDictSchema * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |
| pRVar1 | RwSList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38af20 | — |
| block_1 | BlockNode | B1 | 0x38af4c | — |
| block_2 | BlockNode | B2 | 0x38af64 | — |
| block_3 | BlockNode | B3 | 0x38af6c | — |
| block_4 | BlockNode | B4 | 0x38af74 | — |
| stmt_0 | StmtNode | load | 0x38af30 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38af30 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38af3c | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x38af40 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4) | — | — |
| stmt_8 | StmtNode | store | 0x38af44 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38af44 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38af48 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38af48 | 7 |
| expr_15 | ExprNode | None (ram, 0x38af74, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x38af4c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38af4c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x38af50 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38af50 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x38af54 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38af54 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38af58 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x30000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x38af5c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x5... | — | — |
| stmt_32 | StmtNode | assignment | 0x38af60 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x38af60 | 17 |
| expr_35 | ExprNode | None (ram, 0x38af6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x38af64 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x38af6c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38af6c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x38af70 | 21 |
| expr_43 | ExprNode | None (ram, 0x324970, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38af7c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38af7c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | return | 0x38af84 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x38af84 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38af30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38af30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38af3c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 3 | 0x38af40 | (register, 0x4000, 8) = (ram, 0x327590, 8)((const, 0x8, 4), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x327590, 8), (const, 0x8, 4), (unique, 0x59b00, 4) | inferred |
| 4 | 0x38af44 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 5 | 0x38af44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x38af48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x38af48 | if ((unique, 0x31600, 1)) goto (ram, 0x38af74, 1) |  | (ram, 0x38af74, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x38af4c | *((unique, 0x1000002d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x4000, 8) | exact |
| 9 | 0x38af4c | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x38af50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x38af50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x38af54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x38af54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x38af58 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x30000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x30000, 4) | inferred |
| 15 | 0x38af5c | (register, 0x4000, 8) = (ram, 0x322840, 8)((register, 0x4000, 8), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x322840, 8), (register, 0x4000, 8), (unique, 0x59b00, 4) | inferred |
| 16 | 0x38af60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x38af60 | if ((unique, 0x31600, 1)) goto (ram, 0x38af6c, 1) |  | (ram, 0x38af6c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x38af64 | *((register, 0x4000, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 19 | 0x38af6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x38af6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 21 | 0x38af70 | (ram, 0x324970, 8)((register, 0x4000, 8)) |  | (ram, 0x324970, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x38af7c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x38af7c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x38af84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x38af84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38af20\n0x38af48"]
    BB1["Block 1\n0x38af4c\n0x38af60"]
    BB2["Block 2\n0x38af64\n0x38af84"]
    BB3["Block 3\n0x38af6c\n0x38af70"]
    BB4["Block 4\n0x38af74\n0x38af84"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38af20 | 0x38af48 | 0 | 2 |
| 1 | 0x38af4c | 0x38af60 | 1 | 2 |
| 2 | 0x38af64 | 0x38af84 | 1 | 0 |
| 3 | 0x38af6c | 0x38af70 | 1 | 1 |
| 4 | 0x38af74 | 0x38af84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38af20\n0x38af4b"]
    BB1["Block 1\n0x38af4c\n0x38af63"]
    BB2["Block 2\n0x38af64\n0x38af6b"]
    BB3["Block 3\n0x38af6c\n0x38af73"]
    BB4["Block 4\n0x38af74\n0x38af77"]
    BB5["Block 5\n0x38af78\n0x38af87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38af20 | 0x38af4b | 11 |
| 1 | 0x38af4c | 0x38af63 | 6 |
| 2 | 0x38af64 | 0x38af6b | 2 |
| 3 | 0x38af6c | 0x38af73 | 2 |
| 4 | 0x38af74 | 0x38af77 | 1 |
| 5 | 0x38af78 | 0x38af87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327590, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| call_arg | callee: (ram, 0x322840, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x324970, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rtDictSchemaInitDict["_rtDictSchemaInitDict"]
    _rwSListCreate_callee["_rwSListCreate"]
    _rtDictSchemaInitDict -->|"call"| _rwSListCreate_callee
    _rwSListGetNewEntry_callee["_rwSListGetNewEntry"]
    _rtDictSchemaInitDict -->|"call"| _rwSListGetNewEntry_callee
    _rwSListDestroy_callee["_rwSListDestroy"]
    _rtDictSchemaInitDict -->|"call"| _rwSListDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListCreate` | `—` | `0x327590` | `0x38af40` | No | Yes | _rwSListCreate |
| `_rwSListGetNewEntry` | `—` | `0x322840` | `0x38af5c` | No | Yes | _rwSListGetNewEntry |
| `_rwSListDestroy` | `—` | `0x324970` | `0x38af70` | No | Yes | _rwSListDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ae8` | — | — | INDIRECTION | No | Yes |
| `0x893580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rtDictSchemaInitDict | — | WRITE | Yes | Yes |
