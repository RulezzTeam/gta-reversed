# Function: `MOB_Local_GetConfigValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415a5c` |
| **Signature** | `char * MOB_Local_GetConfigValue(MOB_ConfigKey key, char * def)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x415a5c` .. `0x415a9b` |

## Function Metadata

**Comment:**

alConfigMob.c:119
DWARF DIE: 225605
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415a5c
 * Signature: char * MOB_Local_GetConfigValue(MOB_ConfigKey key, char * def)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: char * | char
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 */

/* alConfigMob.c:119
   DWARF DIE: 225605
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * MOB_Local_GetConfigValue(MOB_ConfigKey key,char *def)

{
  MOB_ConfigKey MVar1;
  MOB_ConfigGlobals MVar2;
  
                    /* Unresolved local var: MOB_ConfigValue value@[???]
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar1 = (g_mob_configGlobals.keyValues)->key;
    MVar2.keyValues = g_mob_configGlobals.keyValues;
    while (MVar1 != MOB_ConfigKey_NULL) {
      if (MVar1 == key) {
        return ((MVar2.keyValues)->value).stringVal;
      }
      MVar1 = MVar2.keyValues[1].key;
      MVar2.keyValues = MVar2.keyValues + 1;
    }
  }
  return def;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415a68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x415a68` | **CBRANCH** | `` | `(ram, 0x415a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x415a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000006, 8)` | Load value from memory address |
| 3 | `0x415a6c` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x415a70` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x415a70` | **CBRANCH** | `` | `(ram, 0x415a88, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 6 | `0x415a70` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x415a70` | **MULTIEQUAL** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x415a70` | **COPY** | `(unique, 0x10000033, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 9 | `0x415a74` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x415a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000026, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 11 | `0x415a7c` | **CBRANCH** | `` | `(ram, 0x415a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x415a80` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 13 | `0x415a80` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x415a84` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x415a88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 16 | `0x415a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x415a8c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 18 | `0x415a90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 19 | `0x415a90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x415a90` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x415a94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 22 | `0x415a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x415a98` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 23 | 23 | 0 |
| def | (register, 0x4008, 8) | ? | — | 35 | 35 | 0 |
| MVar1 | (unique, 0x48f00, 4) | ? | — | 8 | 100 | 92 |
| MVar1 | (unique, 0x49300, 4) | ? | — | 31 | 100 | 69 |
| MVar1 | (unique, 0x10000026, 4) | ? | — | 10 | 100 | 90 |
| MVar2 | (unique, 0x1000002b, 8) | ? | — | 97 | 102 | 5 |
| MVar2 | (unique, 0x10000033, 8) | ? | — | 102 | 103 | 1 |
| MVar2 | (unique, 0x1000003b, 8) | ? | — | 102 | 104 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | MOB_ConfigKey | 1 |
| def | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| MVar1 | (unique, 0x10000026, 4) | 0x415a70 | INT_NOTEQUAL@0x415a70, INT_EQUAL@0x415a78 |
| MVar2 | (unique, 0x1000002b, 8) | 0x415a70 | PTRADD@0x415a74, PTRSUB@0x415a90 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415a5c | — |
| block_1 | BlockNode | B1 | 0x415a6c | — |
| block_2 | BlockNode | B2 | 0x415a70 | — |
| block_3 | BlockNode | B3 | 0x415a78 | — |
| block_4 | BlockNode | B4 | 0x415a90 | — |
| block_5 | BlockNode | B5 | 0x415a80 | — |
| block_6 | BlockNode | B6 | 0x415a88 | — |
| stmt_0 | StmtNode | assignment | 0x415a68 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x415a68 | 1 |
| expr_3 | ExprNode | None (ram, 0x415a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x415a6c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000006, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x415a6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000006, 8) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x415a70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000026, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x415a70 | 5 |
| expr_11 | ExprNode | None (ram, 0x415a88, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x415a70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x415a70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x415a70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x415a74 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002b, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x415a78 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x10000026, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x415a7c | 11 |
| expr_23 | ExprNode | None (ram, 0x415a90, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x415a80 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x415a80 | 13 |
| expr_27 | ExprNode | (unique, 0x10000016, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x415a84 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x415a88 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x415a8c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x415a8c | 17 |
| expr_35 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_36 | StmtNode | load | 0x415a90 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x415a90 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x415a90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x415a94 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | return | 0x415a98 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x415a98 | 23 |
| expr_47 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415a68 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 1 | 0x415a68 | if ((unique, 0x31600, 1)) goto (ram, 0x415a88, 1) |  | (ram, 0x415a88, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x415a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000006, 8) | exact |
| 3 | 0x415a6c | (unique, 0x10000006, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 4 | 0x415a70 | (unique, 0x1000002a, 1) = int_notequal((unique, 0x10000026, 4), (const, 0x0, 4)) | (unique, 0x1000002a, 1) | (unique, 0x10000026, 4), (const, 0x0, 4) | inferred |
| 5 | 0x415a70 | if ((unique, 0x1000002a, 1)) goto (ram, 0x415a88, 1) |  | (ram, 0x415a88, 1), (unique, 0x1000002a, 1) | inferred |
| 6 | 0x415a70 | (unique, 0x10000026, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x10000026, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 7 | 0x415a70 | (unique, 0x1000002b, 8) = phi((unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | inferred |
| 8 | 0x415a70 | (unique, 0x10000033, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x10000033, 8) | (ram, 0xe3de50, 8) | inferred |
| 9 | 0x415a74 | (register, 0x4040, 8) = ptradd((unique, 0x1000002b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000002b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x415a78 | (register, 0x108, 1) = int_equal((unique, 0x10000026, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x10000026, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x415a7c | if ((register, 0x108, 1)) goto (ram, 0x415a90, 1) |  | (ram, 0x415a90, 1), (register, 0x108, 1) | inferred |
| 12 | 0x415a80 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 13 | 0x415a80 | (unique, 0x10000016, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x415a84 | (unique, 0x1000003b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000003b, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x415a88 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x415a8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x415a8c | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 18 | 0x415a90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 19 | 0x415a90 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 20 | 0x415a90 | (unique, 0x10000043, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 21 | 0x415a94 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x415a98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x415a98 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x415a5c\n0x415a68"]
    BB1["Block 1\n0x415a6c\n0x415a70"]
    BB2["Block 2\n0x415a70\n0x415a70"]
    BB3["Block 3\n0x415a78\n0x415a7c"]
    BB4["Block 4\n0x415a90\n0x415a98"]
    BB5["Block 5\n0x415a80\n0x415a84"]
    BB6["Block 6\n0x415a88\n0x415a8c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415a5c | 0x415a68 | 0 | 2 |
| 1 | 0x415a6c | 0x415a70 | 1 | 1 |
| 2 | 0x415a70 | 0x415a70 | 2 | 2 |
| 3 | 0x415a78 | 0x415a7c | 1 | 2 |
| 4 | 0x415a90 | 0x415a98 | 1 | 0 |
| 5 | 0x415a80 | 0x415a84 | 1 | 1 |
| 6 | 0x415a88 | 0x415a8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x415a5c\n0x415a6b"]
    BB1["Block 1\n0x415a6c\n0x415a73"]
    BB2["Block 2\n0x415a74\n0x415a77"]
    BB3["Block 3\n0x415a78\n0x415a7f"]
    BB4["Block 4\n0x415a80\n0x415a87"]
    BB5["Block 5\n0x415a88\n0x415a8f"]
    BB6["Block 6\n0x415a90\n0x415a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415a5c | 0x415a6b | 4 |
| 1 | 0x415a6c | 0x415a73 | 2 |
| 2 | 0x415a74 | 0x415a77 | 1 |
| 3 | 0x415a78 | 0x415a7f | 2 |
| 4 | 0x415a80 | 0x415a87 | 2 |
| 5 | 0x415a88 | 0x415a8f | 2 |
| 6 | 0x415a90 | 0x415a9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | MOB_ConfigKey |
| parameter | def | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86caf8` | — | — | INDIRECTION | No | Yes |
| `0x89fbc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | MOB_Local_GetConfigValue | — | DATA | Yes | Yes |
