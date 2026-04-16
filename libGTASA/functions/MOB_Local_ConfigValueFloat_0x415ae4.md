# Function: `MOB_Local_ConfigValueFloat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415ae4` |
| **Signature** | `int MOB_Local_ConfigValueFloat(MOB_ConfigKey key, float * ret)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x415ae4` .. `0x415b37` |

## Function Metadata

**Comment:**

alConfigMob.c:172
DWARF DIE: 225699
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415ae4
 * Signature: int MOB_Local_ConfigValueFloat(MOB_ConfigKey key, float * ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 * TYPE: float * | float
 */

/* alConfigMob.c:172
   DWARF DIE: 225699
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int MOB_Local_ConfigValueFloat(MOB_ConfigKey key,float *ret)

{
  MOB_ConfigGlobals MVar1;
  MOB_ConfigKey MVar2;
  
                    /* Unresolved local var: MOB_ConfigValue value@[???]
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if (g_mob_configGlobals.keyValues == (MOB_ConfigKeyValue *)0x0) {
    return 0;
  }
  MVar2 = (g_mob_configGlobals.keyValues)->key;
  MVar1.keyValues = g_mob_configGlobals.keyValues;
  if (MVar2 == MOB_ConfigKey_NULL) {
    return 0;
  }
  do {
    if (MVar2 == key) {
      *ret = (float)((MVar1.keyValues)->value).intVal;
      return 1;
    }
    MVar2 = MVar1.keyValues[1].key;
    MVar1.keyValues = MVar1.keyValues + 1;
  } while (MVar2 != MOB_ConfigKey_NULL);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415af0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x415af0` | **CBRANCH** | `` | `(ram, 0x415b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x415af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000005, 8)` | Load value from memory address |
| 3 | `0x415af4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x415af8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x415af8` | **CBRANCH** | `` | `(ram, 0x415b20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x415af8` | **COPY** | `(unique, 0x1000002e, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 7 | `0x415afc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x415b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 9 | `0x415b00` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x415b00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000026, 8), (unique, 0x1000002e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x415b04` | **CBRANCH** | `` | `(ram, 0x415b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x415b08` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 13 | `0x415b08` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x415b0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x415b0c` | **CBRANCH** | `` | `(ram, 0x415b00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x415b0c` | **COPY** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x415b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x415b14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x415b14` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 20 | `0x415b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x415b1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x415b1c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 23 | `0x415b24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x415b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x415b24` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 26 | `0x415b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 27 | `0x415b28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x415b30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000036, 4)` | Store value to memory address |
| 29 | `0x415b30` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x415b30` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x415b30` | **CAST** | `(unique, 0x10000036, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 32 | `0x415b34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x415b34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x415b34` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MVar2 | (unique, 0x48f00, 4) | ? | — | 8 | 85 | 77 |
| MVar2 | (unique, 0x49300, 4) | ? | — | 31 | 85 | 54 |
| MVar2 | (register, 0x4048, 4) | ? | — | 23 | 85 | 62 |
| MVar1 | (unique, 0x10000026, 8) | ? | — | 91 | 103 | 12 |
| MVar1 | (unique, 0x1000002e, 8) | ? | — | 91 | 104 | 13 |
| MVar1 | (register, 0x4040, 8) | ? | — | 91 | 101 | 10 |
| key | (register, 0x4000, 4) | ? | — | 23 | 23 | 0 |
| ret | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | MOB_ConfigKey | 1 |
| ret | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | MOB_ConfigKey | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| MVar2 | (register, 0x4048, 4) | 0x415b00 | INT_EQUAL@0x415b00 |
| MVar1 | (register, 0x4040, 8) | 0x415b00 | PTRADD@0x415afc, PTRSUB@0x415b28 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415ae4 | — |
| block_1 | BlockNode | B1 | 0x415b18 | — |
| block_2 | BlockNode | B2 | 0x415af4 | — |
| block_3 | BlockNode | B3 | 0x415b00 | — |
| block_4 | BlockNode | B4 | 0x415b28 | — |
| block_5 | BlockNode | B5 | 0x415b08 | — |
| block_6 | BlockNode | B6 | 0x415b10 | — |
| block_7 | BlockNode | B7 | 0x415b20 | — |
| stmt_0 | StmtNode | assignment | 0x415af0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x415af0 | 1 |
| expr_3 | ExprNode | None (ram, 0x415b18, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x415af4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000005, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x415af4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000005, 8) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x415af8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x415af8 | 5 |
| expr_11 | ExprNode | None (ram, 0x415b20, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x415af8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x415afc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x415b00 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x415b00 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x415b00 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000026, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x415b04 | 11 |
| expr_23 | ExprNode | None (ram, 0x415b28, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x415b08 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x415b08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000015, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x415b0c | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x415b0c | 15 |
| expr_31 | ExprNode | None (ram, 0x415b00, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x415b0c | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | return | 0x415b14 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x415b14 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x415b14 | 19 |
| expr_39 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_40 | StmtNode | return | 0x415b1c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x415b1c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x415b1c | 22 |
| expr_45 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_46 | StmtNode | return | 0x415b24 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x415b24 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x415b24 | 25 |
| expr_51 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_52 | StmtNode | load | 0x415b28 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x415b28 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x415b30 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000036, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x415b30 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x415b30 | 30 |
| expr_61 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x2b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x415b30 | 31 |
| expr_63 | ExprNode | (unique, 0x10000036, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | return | 0x415b34 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x415b34 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x415b34 | 34 |
| expr_69 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415af0 | (unique, 0x31600, 1) = int_equal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 1 | 0x415af0 | if ((unique, 0x31600, 1)) goto (ram, 0x415b18, 1) |  | (ram, 0x415b18, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x415af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000005, 8) | exact |
| 3 | 0x415af4 | (unique, 0x10000005, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 4 | 0x415af8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x415af8 | if ((unique, 0x31500, 1)) goto (ram, 0x415b20, 1) |  | (ram, 0x415b20, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x415af8 | (unique, 0x1000002e, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x1000002e, 8) | (ram, 0xe3de50, 8) | inferred |
| 7 | 0x415afc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x415b00 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x415b00 | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x415b00 | (register, 0x4040, 8) = phi((unique, 0x10000026, 8), (unique, 0x1000002e, 8)) | (register, 0x4040, 8) | (unique, 0x10000026, 8), (unique, 0x1000002e, 8) | inferred |
| 11 | 0x415b04 | if ((register, 0x108, 1)) goto (ram, 0x415b28, 1) |  | (ram, 0x415b28, 1), (register, 0x108, 1) | inferred |
| 12 | 0x415b08 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 13 | 0x415b08 | (unique, 0x10000015, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x415b0c | (unique, 0x31300, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 15 | 0x415b0c | if ((unique, 0x31300, 1)) goto (ram, 0x415b00, 1) |  | (ram, 0x415b00, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x415b0c | (unique, 0x10000026, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x415b14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x415b14 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x415b14 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 20 | 0x415b1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x415b1c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x415b1c | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 23 | 0x415b24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x415b24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x415b24 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 26 | 0x415b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 27 | 0x415b28 | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x415b30 | *((register, 0x4008, 8)) = (unique, 0x10000036, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000036, 4) | exact |
| 29 | 0x415b30 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 30 | 0x415b30 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2b, 4) | inferred |
| 31 | 0x415b30 | (unique, 0x10000036, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000036, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x415b34 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x415b34 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x415b34 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x415ae4\n0x415af0"]
    BB1["Block 1\n0x415b18\n0x415b1c"]
    BB2["Block 2\n0x415af4\n0x415af8"]
    BB3["Block 3\n0x415b00\n0x415b04"]
    BB4["Block 4\n0x415b28\n0x415b34"]
    BB5["Block 5\n0x415b08\n0x415b0c"]
    BB6["Block 6\n0x415b10\n0x415b14"]
    BB7["Block 7\n0x415b20\n0x415b24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415ae4 | 0x415af0 | 0 | 2 |
| 1 | 0x415b18 | 0x415b1c | 1 | 0 |
| 2 | 0x415af4 | 0x415af8 | 1 | 2 |
| 3 | 0x415b00 | 0x415b04 | 2 | 2 |
| 4 | 0x415b28 | 0x415b34 | 1 | 0 |
| 5 | 0x415b08 | 0x415b0c | 1 | 2 |
| 6 | 0x415b10 | 0x415b14 | 1 | 0 |
| 7 | 0x415b20 | 0x415b24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x415ae4\n0x415af3"]
    BB1["Block 1\n0x415af4\n0x415afb"]
    BB2["Block 2\n0x415afc\n0x415aff"]
    BB3["Block 3\n0x415b00\n0x415b07"]
    BB4["Block 4\n0x415b08\n0x415b0f"]
    BB5["Block 5\n0x415b10\n0x415b17"]
    BB6["Block 6\n0x415b18\n0x415b1f"]
    BB7["Block 7\n0x415b20\n0x415b27"]
    BB8["Block 8\n0x415b28\n0x415b37"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415ae4 | 0x415af3 | 4 |
| 1 | 0x415af4 | 0x415afb | 2 |
| 2 | 0x415afc | 0x415aff | 1 |
| 3 | 0x415b00 | 0x415b07 | 2 |
| 4 | 0x415b08 | 0x415b0f | 2 |
| 5 | 0x415b10 | 0x415b17 | 2 |
| 6 | 0x415b18 | 0x415b1f | 2 |
| 7 | 0x415b20 | 0x415b27 | 2 |
| 8 | 0x415b28 | 0x415b37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | MOB_ConfigKey |
| parameter | ret | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cb08` | — | — | INDIRECTION | No | Yes |
| `0x89fbf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | MOB_Local_ConfigValueFloat | — | DATA | Yes | Yes |
