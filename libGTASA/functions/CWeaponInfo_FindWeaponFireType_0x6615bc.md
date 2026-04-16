# Function: `FindWeaponFireType`

> **Qualified Name:** `CWeaponInfo::FindWeaponFireType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6615bc` |
| **Signature** | `eFireType FindWeaponFireType(char * pString)` |
| **Return Type** | `eFireType` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6615bc` .. `0x661673` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4867
DWARF DIE: c38f0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6615bc
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: eFireType FindWeaponFireType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: eFireType | eFireType
 * TYPE: char * | char
 */

/* Init_overlay.cpp:4867
   DWARF DIE: c38f0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

eFireType CWeaponInfo::FindWeaponFireType(char *pString)

{
  int iVar1;
  eFireType eVar2;
  
  iVar1 = strcmp(pString,"MELEE");
  eVar2 = FIRETYPE_MELEE;
  if (iVar1 != 0) {
    iVar1 = strcmp(pString,"INSTANT_HIT");
    if (iVar1 == 0) {
      eVar2 = FIRETYPE_INSTANT_HIT;
    }
    else {
      iVar1 = strcmp(pString,"PROJECTILE");
      if (iVar1 == 0) {
        eVar2 = FIRETYPE_PROJECTILE;
      }
      else {
        iVar1 = strcmp(pString,"AREA_EFFECT");
        if (iVar1 == 0) {
          eVar2 = FIRETYPE_AREA_EFFECT;
        }
        else {
          iVar1 = strcmp(pString,"CAMERA");
          if (iVar1 == 0) {
            eVar2 = FIRETYPE_CAMERA;
          }
          else {
            iVar1 = strcmp(pString,"USE");
            eVar2 = FIRETYPE_USE;
            if (iVar1 != 0) {
              eVar2 = FIRETYPE_INSTANT_HIT;
            }
          }
        }
      }
    }
  }
  return eVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6615d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000048, 8)` | Direct function call |
| 1 | `0x6615d4` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x83f7b8, 8)` | Direct copy/assignment of a value |
| 2 | `0x6615d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6615d8` | **CBRANCH** | `` | `(ram, 0x661668, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6615d8` | **COPY** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6615e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000058, 8)` | Direct function call |
| 6 | `0x6615e8` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x859e1d, 8)` | Direct copy/assignment of a value |
| 7 | `0x6615ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x6615ec` | **CBRANCH** | `` | `(ram, 0x66164c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6615fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000060, 8)` | Direct function call |
| 10 | `0x6615fc` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x859e29, 8)` | Direct copy/assignment of a value |
| 11 | `0x661600` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x661600` | **CBRANCH** | `` | `(ram, 0x661654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x661610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000068, 8)` | Direct function call |
| 14 | `0x661610` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x859e34, 8)` | Direct copy/assignment of a value |
| 15 | `0x661614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x661614` | **CBRANCH** | `` | `(ram, 0x66165c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x661624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000050, 8)` | Direct function call |
| 18 | `0x661624` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x84002b, 8)` | Direct copy/assignment of a value |
| 19 | `0x661628` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x661628` | **CBRANCH** | `` | `(ram, 0x661664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x661638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000078, 8)` | Direct function call |
| 22 | `0x661638` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x85ce53, 8)` | Direct copy/assignment of a value |
| 23 | `0x66163c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x661644` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x661644` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x661644` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 27 | `0x66164c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x661650` | **BRANCH** | `` | `(ram, 0x661668, 1)` | Unconditional jump to target address |
| 29 | `0x661654` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 30 | `0x661658` | **BRANCH** | `` | `(ram, 0x661668, 1)` | Unconditional jump to target address |
| 31 | `0x66165c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 32 | `0x661660` | **BRANCH** | `` | `(ram, 0x661668, 1)` | Unconditional jump to target address |
| 33 | `0x661664` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 34 | `0x661668` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000003c, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x661670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x661670` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| eVar2 | (unique, 0x3c500, 4) | ? | — | 106 | 272 | 166 |
| eVar2 | (unique, 0x1000003c, 4) | ? | — | 272 | 312 | 40 |
| eVar2 | (register, 0x4000, 4) | ? | — | 228 | 272 | 44 |
| eVar2 | (register, 0x4000, 4) | ? | — | 272 | 276 | 4 |
| eVar2 | (register, 0x4000, 4) | ? | — | 272 | 275 | 3 |
| eVar2 | (register, 0x4000, 4) | ? | — | 272 | 274 | 2 |
| eVar2 | (register, 0x4000, 4) | ? | — | 272 | 273 | 1 |
| eVar2 | (register, 0x4040, 4) | ? | — | 261 | 272 | 11 |
| pString | (register, 0x4000, 8) | ? | — | 26 | 91 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| eVar2 | eFireType | (register, 0x4000, 4) |
| eVar2 | eFireType | (register, 0x4000, 4) |
| eVar2 | eFireType | (register, 0x4000, 4) |
| eVar2 | eFireType | (register, 0x4000, 4) |
| eVar2 | eFireType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar2 | (register, 0x4000, 4) | 0x661668 | COPY@0x661670 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6615bc | — |
| block_1 | BlockNode | B1 | 0x6615dc | — |
| block_2 | BlockNode | B2 | 0x66164c | — |
| block_3 | BlockNode | B3 | 0x6615f0 | — |
| block_4 | BlockNode | B4 | 0x661654 | — |
| block_5 | BlockNode | B5 | 0x661604 | — |
| block_6 | BlockNode | B6 | 0x66165c | — |
| block_7 | BlockNode | B7 | 0x661618 | — |
| block_8 | BlockNode | B8 | 0x661664 | — |
| block_9 | BlockNode | B9 | 0x66162c | — |
| block_10 | BlockNode | B10 | 0x661644 | — |
| block_11 | BlockNode | B11 | 0x661668 | — |
| stmt_0 | StmtNode | call | 0x6615d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x6615d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (const, 0x83f7b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6615d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6615d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x661668, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6615d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6615e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x6615e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (const, 0x859e1d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6615ec | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6615ec | 8 |
| expr_17 | ExprNode | None (ram, 0x66164c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6615fc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x6615fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (const, 0x859e29, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x661600 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x661600 | 12 |
| expr_25 | ExprNode | None (ram, 0x661654, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x661610 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x661610 | 14 |
| expr_29 | ExprNode | (unique, 0x10000068, 8) (const, 0x859e34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x661614 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x661614 | 16 |
| expr_33 | ExprNode | None (ram, 0x66165c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x661624 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x661624 | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (const, 0x84002b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x661628 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x661628 | 20 |
| expr_41 | ExprNode | None (ram, 0x661664, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x661638 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x661638 | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (const, 0x85ce53, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66163c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x661644 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x661644 | 25 |
| expr_51 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x661644 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66164c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x661650 | 28 |
| expr_57 | ExprNode | None (ram, 0x661668, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x661654 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x661658 | 30 |
| expr_61 | ExprNode | None (ram, 0x661668, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x66165c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x661660 | 32 |
| expr_65 | ExprNode | None (ram, 0x661668, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x661664 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x661668 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x1000003c, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_70 | StmtNode | return | 0x661670 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x661670 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6615d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000048, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | inferred |
| 1 | 0x6615d4 | (unique, 0x10000048, 8) = copy((const, 0x83f7b8, 8)) | (unique, 0x10000048, 8) | (const, 0x83f7b8, 8) | inferred |
| 2 | 0x6615d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6615d8 | if ((unique, 0x31500, 1)) goto (ram, 0x661668, 1) |  | (ram, 0x661668, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6615d8 | (unique, 0x1000003c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000003c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6615e8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000058, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | inferred |
| 6 | 0x6615e8 | (unique, 0x10000058, 8) = copy((const, 0x859e1d, 8)) | (unique, 0x10000058, 8) | (const, 0x859e1d, 8) | inferred |
| 7 | 0x6615ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6615ec | if ((unique, 0x31500, 1)) goto (ram, 0x66164c, 1) |  | (ram, 0x66164c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6615fc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000060, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000060, 8) | inferred |
| 10 | 0x6615fc | (unique, 0x10000060, 8) = copy((const, 0x859e29, 8)) | (unique, 0x10000060, 8) | (const, 0x859e29, 8) | inferred |
| 11 | 0x661600 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x661600 | if ((unique, 0x31500, 1)) goto (ram, 0x661654, 1) |  | (ram, 0x661654, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x661610 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000068, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000068, 8) | inferred |
| 14 | 0x661610 | (unique, 0x10000068, 8) = copy((const, 0x859e34, 8)) | (unique, 0x10000068, 8) | (const, 0x859e34, 8) | inferred |
| 15 | 0x661614 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x661614 | if ((unique, 0x31500, 1)) goto (ram, 0x66165c, 1) |  | (ram, 0x66165c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x661624 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000050, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000050, 8) | inferred |
| 18 | 0x661624 | (unique, 0x10000050, 8) = copy((const, 0x84002b, 8)) | (unique, 0x10000050, 8) | (const, 0x84002b, 8) | inferred |
| 19 | 0x661628 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x661628 | if ((unique, 0x31500, 1)) goto (ram, 0x661664, 1) |  | (ram, 0x661664, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x661638 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000078, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000078, 8) | inferred |
| 22 | 0x661638 | (unique, 0x10000078, 8) = copy((const, 0x85ce53, 8)) | (unique, 0x10000078, 8) | (const, 0x85ce53, 8) | inferred |
| 23 | 0x66163c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x661644 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x661644 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x661644 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 27 | 0x66164c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x661650 | branch((ram, 0x661668, 1)) |  | (ram, 0x661668, 1) | inferred |
| 29 | 0x661654 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 30 | 0x661658 | branch((ram, 0x661668, 1)) |  | (ram, 0x661668, 1) | inferred |
| 31 | 0x66165c | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 32 | 0x661660 | branch((ram, 0x661668, 1)) |  | (ram, 0x661668, 1) | inferred |
| 33 | 0x661664 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 34 | 0x661668 | (register, 0x4000, 4) = phi((unique, 0x1000003c, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x1000003c, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 35 | 0x661670 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x661670 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6615bc\n0x6615d8"]
    BB1["Block 1\n0x6615dc\n0x6615ec"]
    BB2["Block 2\n0x66164c\n0x661650"]
    BB3["Block 3\n0x6615f0\n0x661600"]
    BB4["Block 4\n0x661654\n0x661658"]
    BB5["Block 5\n0x661604\n0x661614"]
    BB6["Block 6\n0x66165c\n0x661660"]
    BB7["Block 7\n0x661618\n0x661628"]
    BB8["Block 8\n0x661664\n0x661664"]
    BB9["Block 9\n0x66162c\n0x661644"]
    BB10["Block 10\n0x661644\n0x661644"]
    BB11["Block 11\n0x661668\n0x661670"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6615bc | 0x6615d8 | 0 | 2 |
| 1 | 0x6615dc | 0x6615ec | 1 | 2 |
| 2 | 0x66164c | 0x661650 | 1 | 1 |
| 3 | 0x6615f0 | 0x661600 | 1 | 2 |
| 4 | 0x661654 | 0x661658 | 1 | 1 |
| 5 | 0x661604 | 0x661614 | 1 | 2 |
| 6 | 0x66165c | 0x661660 | 1 | 1 |
| 7 | 0x661618 | 0x661628 | 1 | 2 |
| 8 | 0x661664 | 0x661664 | 1 | 1 |
| 9 | 0x66162c | 0x661644 | 1 | 2 |
| 10 | 0x661644 | 0x661644 | 1 | 1 |
| 11 | 0x661668 | 0x661670 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6615bc\n0x6615db"]
    BB1["Block 1\n0x6615dc\n0x6615ef"]
    BB2["Block 2\n0x6615f0\n0x661603"]
    BB3["Block 3\n0x661604\n0x661617"]
    BB4["Block 4\n0x661618\n0x66162b"]
    BB5["Block 5\n0x66162c\n0x66164b"]
    BB6["Block 6\n0x66164c\n0x661653"]
    BB7["Block 7\n0x661654\n0x66165b"]
    BB8["Block 8\n0x66165c\n0x661663"]
    BB9["Block 9\n0x661664\n0x661667"]
    BB10["Block 10\n0x661668\n0x661673"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6615bc | 0x6615db | 8 |
| 1 | 0x6615dc | 0x6615ef | 5 |
| 2 | 0x6615f0 | 0x661603 | 5 |
| 3 | 0x661604 | 0x661617 | 5 |
| 4 | 0x661618 | 0x66162b | 5 |
| 5 | 0x66162c | 0x66164b | 8 |
| 6 | 0x66164c | 0x661653 | 2 |
| 7 | 0x661654 | 0x66165b | 2 |
| 8 | 0x66165c | 0x661663 | 2 |
| 9 | 0x661664 | 0x661667 | 1 |
| 10 | 0x661668 | 0x661673 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindWeaponFireType["FindWeaponFireType"]
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> FindWeaponFireType
    strcmp_callee["strcmp"]
    FindWeaponFireType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindWeaponFireType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindWeaponFireType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindWeaponFireType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindWeaponFireType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    FindWeaponFireType -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6615d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6615e8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6615fc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661610` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661624` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661638` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b718` | — | — | INDIRECTION | No | Yes |
| `0x8dcc08` | — | — | DATA | No | Yes |
| `0x661250` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661318` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeaponInfo::FindWeaponFireType | CWeaponInfo | WRITE | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

