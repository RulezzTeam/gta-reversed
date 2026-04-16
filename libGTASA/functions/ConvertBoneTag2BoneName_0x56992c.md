# Function: `ConvertBoneTag2BoneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56992c` |
| **Signature** | `char * ConvertBoneTag2BoneName(int32 boneTag)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x56992c` .. `0x569acf` |

## Function Metadata

**Comment:**

AnimManagerData.cpp:3387
DWARF DIE: 84c19f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56992c
 * Signature: char * ConvertBoneTag2BoneName(int32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* AnimManagerData.cpp:3387
   DWARF DIE: 84c19f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * ConvertBoneTag2BoneName(int32 boneTag)

{
  char *pcVar1;
  
  pcVar1 = "Head";
  switch(boneTag) {
  case 0:
    return "Root";
  case 1:
    return "Pelvis";
  case 2:
    return "Spine";
  case 3:
    return "Spine1";
  case 4:
    return "Neck";
  case 5:
    goto switchD_00569950_caseD_5;
  case 6:
    return "L Brow";
  case 7:
    return "R Brow";
  case 8:
    return "Jaw";
  default:
    pcVar1 = (char *)0x0;
switchD_00569950_caseD_5:
    return pcVar1;
  case 0x15:
    return "Bip01 R Clavicle";
  case 0x16:
    return "R UpperArm";
  case 0x17:
    return "R Forearm";
  case 0x18:
    return "R Hand";
  case 0x19:
    return "R Fingers";
  case 0x1a:
    return "R Finger01";
  case 0x1f:
    return "Bip01 L Clavicle";
  case 0x20:
    return "L UpperArm";
  case 0x21:
    return "L Forearm";
  case 0x22:
    return "L Hand";
  case 0x23:
    return "L Fingers";
  case 0x24:
    return "L Finger01";
  case 0x29:
    return "L Thigh";
  case 0x2a:
    return "L Calf";
  case 0x2b:
    return "L Foot";
  case 0x2c:
    return "L Toe";
  case 0x33:
    return "R Thigh";
  case 0x34:
    return "R Calf";
  case 0x35:
    return "R Foot";
  case 0x36:
    return "R Toe";
  case 0xc9:
    return "Belly";
  case 0x12d:
    return "R Breast";
  case 0x12e:
    return "L Breast";
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569948` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x843c8b, 8)` | Direct copy/assignment of a value |
| 1 | `0x569950` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x569958` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x838091, 8)` | Direct copy/assignment of a value |
| 3 | `0x56995c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x569964` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84655a, 8)` | Direct copy/assignment of a value |
| 5 | `0x569968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x569970` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846554, 8)` | Direct copy/assignment of a value |
| 7 | `0x569974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x56997c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84654d, 8)` | Direct copy/assignment of a value |
| 9 | `0x569980` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x569988` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846548, 8)` | Direct copy/assignment of a value |
| 11 | `0x56998c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x569994` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846561, 8)` | Direct copy/assignment of a value |
| 13 | `0x569998` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x5699a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846568, 8)` | Direct copy/assignment of a value |
| 15 | `0x5699a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x5699ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84656f, 8)` | Direct copy/assignment of a value |
| 17 | `0x5699b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x5699b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5699b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x5699b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5699c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846573, 8)` | Direct copy/assignment of a value |
| 22 | `0x5699c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x5699cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846584, 8)` | Direct copy/assignment of a value |
| 24 | `0x5699d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x5699d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84658f, 8)` | Direct copy/assignment of a value |
| 26 | `0x5699dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x5699e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846599, 8)` | Direct copy/assignment of a value |
| 28 | `0x5699e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x5699f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465a0, 8)` | Direct copy/assignment of a value |
| 30 | `0x5699f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x5699fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465aa, 8)` | Direct copy/assignment of a value |
| 32 | `0x569a00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x569a08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465b5, 8)` | Direct copy/assignment of a value |
| 34 | `0x569a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x569a14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465c6, 8)` | Direct copy/assignment of a value |
| 36 | `0x569a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x569a20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465d1, 8)` | Direct copy/assignment of a value |
| 38 | `0x569a24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x569a2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465db, 8)` | Direct copy/assignment of a value |
| 40 | `0x569a30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x569a38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465e2, 8)` | Direct copy/assignment of a value |
| 42 | `0x569a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x569a44` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465ec, 8)` | Direct copy/assignment of a value |
| 44 | `0x569a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x569a50` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465f7, 8)` | Direct copy/assignment of a value |
| 46 | `0x569a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x569a5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8465ff, 8)` | Direct copy/assignment of a value |
| 48 | `0x569a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x569a68` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846606, 8)` | Direct copy/assignment of a value |
| 50 | `0x569a6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x569a74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84660d, 8)` | Direct copy/assignment of a value |
| 52 | `0x569a78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x569a80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846613, 8)` | Direct copy/assignment of a value |
| 54 | `0x569a84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x569a8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84661b, 8)` | Direct copy/assignment of a value |
| 56 | `0x569a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x569a98` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846622, 8)` | Direct copy/assignment of a value |
| 58 | `0x569a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x569aa4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846629, 8)` | Direct copy/assignment of a value |
| 60 | `0x569aa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x569ab0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846641, 8)` | Direct copy/assignment of a value |
| 62 | `0x569ab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x569abc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x846638, 8)` | Direct copy/assignment of a value |
| 64 | `0x569ac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x569ac8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x84662f, 8)` | Direct copy/assignment of a value |
| 66 | `0x569acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boneTag | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 32 | 390 | 358 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 47 | 390 | 343 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 45 | 390 | 345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x5699b8 | RETURN@0x5699b8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56992c | — |
| block_1 | BlockNode | B1 | 0x569ac4 | — |
| block_2 | BlockNode | B2 | 0x569ab8 | — |
| block_3 | BlockNode | B3 | 0x569aac | — |
| block_4 | BlockNode | B4 | 0x569aa0 | — |
| block_5 | BlockNode | B5 | 0x569a94 | — |
| block_6 | BlockNode | B6 | 0x569a88 | — |
| block_7 | BlockNode | B7 | 0x569a7c | — |
| block_8 | BlockNode | B8 | 0x569a70 | — |
| block_9 | BlockNode | B9 | 0x569a64 | — |
| block_10 | BlockNode | B10 | 0x569a58 | — |
| block_11 | BlockNode | B11 | 0x569a4c | — |
| block_12 | BlockNode | B12 | 0x569a40 | — |
| block_13 | BlockNode | B13 | 0x569a34 | — |
| block_14 | BlockNode | B14 | 0x569a28 | — |
| block_15 | BlockNode | B15 | 0x569a1c | — |
| block_16 | BlockNode | B16 | 0x569a10 | — |
| block_17 | BlockNode | B17 | 0x569a04 | — |
| block_18 | BlockNode | B18 | 0x5699f8 | — |
| block_19 | BlockNode | B19 | 0x5699ec | — |
| block_20 | BlockNode | B20 | 0x5699e0 | — |
| block_21 | BlockNode | B21 | 0x5699d4 | — |
| block_22 | BlockNode | B22 | 0x5699c8 | — |
| block_23 | BlockNode | B23 | 0x5699bc | — |
| block_24 | BlockNode | B24 | 0x5699b4 | — |
| block_25 | BlockNode | B25 | 0x5699a8 | — |
| block_26 | BlockNode | B26 | 0x56999c | — |
| block_27 | BlockNode | B27 | 0x569990 | — |
| block_28 | BlockNode | B28 | 0x5699b8 | — |
| block_29 | BlockNode | B29 | 0x569984 | — |
| block_30 | BlockNode | B30 | 0x569978 | — |
| block_31 | BlockNode | B31 | 0x56996c | — |
| block_32 | BlockNode | B32 | 0x569960 | — |
| block_33 | BlockNode | B33 | 0x569954 | — |
| stmt_0 | StmtNode | assignment | 0x569948 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x843c8b, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x569950 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x569958 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x838091, 8) | — | — |
| stmt_6 | StmtNode | return | 0x56995c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x569964 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x84655a, 8) | — | — |
| stmt_10 | StmtNode | return | 0x569968 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x569970 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x846554, 8) | — | — |
| stmt_14 | StmtNode | return | 0x569974 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56997c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x84654d, 8) | — | — |
| stmt_18 | StmtNode | return | 0x569980 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x569988 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x846548, 8) | — | — |
| stmt_22 | StmtNode | return | 0x56998c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x569994 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x846561, 8) | — | — |
| stmt_26 | StmtNode | return | 0x569998 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5699a0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x846568, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5699a4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5699ac | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x84656f, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5699b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5699b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5699b8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5699b8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5699c0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x846573, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5699c4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5699cc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x846584, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5699d0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5699d8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x84658f, 8) | — | — |
| stmt_52 | StmtNode | return | 0x5699dc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5699e4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x846599, 8) | — | — |
| stmt_56 | StmtNode | return | 0x5699e8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5699f0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x8465a0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5699f4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5699fc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x8465aa, 8) | — | — |
| stmt_64 | StmtNode | return | 0x569a00 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x569a08 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x8465b5, 8) | — | — |
| stmt_68 | StmtNode | return | 0x569a0c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x569a14 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x8465c6, 8) | — | — |
| stmt_72 | StmtNode | return | 0x569a18 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x569a20 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x8465d1, 8) | — | — |
| stmt_76 | StmtNode | return | 0x569a24 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x569a2c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x8465db, 8) | — | — |
| stmt_80 | StmtNode | return | 0x569a30 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x569a38 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x8465e2, 8) | — | — |
| stmt_84 | StmtNode | return | 0x569a3c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x569a44 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x8465ec, 8) | — | — |
| stmt_88 | StmtNode | return | 0x569a48 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x569a50 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x8465f7, 8) | — | — |
| stmt_92 | StmtNode | return | 0x569a54 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x569a5c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x8465ff, 8) | — | — |
| stmt_96 | StmtNode | return | 0x569a60 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x569a68 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x846606, 8) | — | — |
| stmt_100 | StmtNode | return | 0x569a6c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x569a74 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x84660d, 8) | — | — |
| stmt_104 | StmtNode | return | 0x569a78 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x569a80 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x846613, 8) | — | — |
| stmt_108 | StmtNode | return | 0x569a84 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x569a8c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x84661b, 8) | — | — |
| stmt_112 | StmtNode | return | 0x569a90 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x569a98 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x846622, 8) | — | — |
| stmt_116 | StmtNode | return | 0x569a9c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x569aa4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x846629, 8) | — | — |
| stmt_120 | StmtNode | return | 0x569aa8 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x569ab0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x846641, 8) | — | — |
| stmt_124 | StmtNode | return | 0x569ab4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x569abc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x846638, 8) | — | — |
| stmt_128 | StmtNode | return | 0x569ac0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x569ac8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x84662f, 8) | — | — |
| stmt_132 | StmtNode | return | 0x569acc | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569948 | (unique, 0x23700, 8) = copy((const, 0x843c8b, 8)) | (unique, 0x23700, 8) | (const, 0x843c8b, 8) | inferred |
| 1 | 0x569950 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x569958 | (register, 0x4000, 8) = copy((const, 0x838091, 8)) | (register, 0x4000, 8) | (const, 0x838091, 8) | inferred |
| 3 | 0x56995c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x569964 | (register, 0x4000, 8) = copy((const, 0x84655a, 8)) | (register, 0x4000, 8) | (const, 0x84655a, 8) | inferred |
| 5 | 0x569968 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x569970 | (register, 0x4000, 8) = copy((const, 0x846554, 8)) | (register, 0x4000, 8) | (const, 0x846554, 8) | inferred |
| 7 | 0x569974 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x56997c | (register, 0x4000, 8) = copy((const, 0x84654d, 8)) | (register, 0x4000, 8) | (const, 0x84654d, 8) | inferred |
| 9 | 0x569980 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x569988 | (register, 0x4000, 8) = copy((const, 0x846548, 8)) | (register, 0x4000, 8) | (const, 0x846548, 8) | inferred |
| 11 | 0x56998c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x569994 | (register, 0x4000, 8) = copy((const, 0x846561, 8)) | (register, 0x4000, 8) | (const, 0x846561, 8) | inferred |
| 13 | 0x569998 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5699a0 | (register, 0x4000, 8) = copy((const, 0x846568, 8)) | (register, 0x4000, 8) | (const, 0x846568, 8) | inferred |
| 15 | 0x5699a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5699ac | (register, 0x4000, 8) = copy((const, 0x84656f, 8)) | (register, 0x4000, 8) | (const, 0x84656f, 8) | inferred |
| 17 | 0x5699b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x5699b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5699b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5699b8 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5699c0 | (register, 0x4000, 8) = copy((const, 0x846573, 8)) | (register, 0x4000, 8) | (const, 0x846573, 8) | inferred |
| 22 | 0x5699c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x5699cc | (register, 0x4000, 8) = copy((const, 0x846584, 8)) | (register, 0x4000, 8) | (const, 0x846584, 8) | inferred |
| 24 | 0x5699d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5699d8 | (register, 0x4000, 8) = copy((const, 0x84658f, 8)) | (register, 0x4000, 8) | (const, 0x84658f, 8) | inferred |
| 26 | 0x5699dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x5699e4 | (register, 0x4000, 8) = copy((const, 0x846599, 8)) | (register, 0x4000, 8) | (const, 0x846599, 8) | inferred |
| 28 | 0x5699e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5699f0 | (register, 0x4000, 8) = copy((const, 0x8465a0, 8)) | (register, 0x4000, 8) | (const, 0x8465a0, 8) | inferred |
| 30 | 0x5699f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x5699fc | (register, 0x4000, 8) = copy((const, 0x8465aa, 8)) | (register, 0x4000, 8) | (const, 0x8465aa, 8) | inferred |
| 32 | 0x569a00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x569a08 | (register, 0x4000, 8) = copy((const, 0x8465b5, 8)) | (register, 0x4000, 8) | (const, 0x8465b5, 8) | inferred |
| 34 | 0x569a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x569a14 | (register, 0x4000, 8) = copy((const, 0x8465c6, 8)) | (register, 0x4000, 8) | (const, 0x8465c6, 8) | inferred |
| 36 | 0x569a18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x569a20 | (register, 0x4000, 8) = copy((const, 0x8465d1, 8)) | (register, 0x4000, 8) | (const, 0x8465d1, 8) | inferred |
| 38 | 0x569a24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x569a2c | (register, 0x4000, 8) = copy((const, 0x8465db, 8)) | (register, 0x4000, 8) | (const, 0x8465db, 8) | inferred |
| 40 | 0x569a30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x569a38 | (register, 0x4000, 8) = copy((const, 0x8465e2, 8)) | (register, 0x4000, 8) | (const, 0x8465e2, 8) | inferred |
| 42 | 0x569a3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x569a44 | (register, 0x4000, 8) = copy((const, 0x8465ec, 8)) | (register, 0x4000, 8) | (const, 0x8465ec, 8) | inferred |
| 44 | 0x569a48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x569a50 | (register, 0x4000, 8) = copy((const, 0x8465f7, 8)) | (register, 0x4000, 8) | (const, 0x8465f7, 8) | inferred |
| 46 | 0x569a54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x569a5c | (register, 0x4000, 8) = copy((const, 0x8465ff, 8)) | (register, 0x4000, 8) | (const, 0x8465ff, 8) | inferred |
| 48 | 0x569a60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x569a68 | (register, 0x4000, 8) = copy((const, 0x846606, 8)) | (register, 0x4000, 8) | (const, 0x846606, 8) | inferred |
| 50 | 0x569a6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x569a74 | (register, 0x4000, 8) = copy((const, 0x84660d, 8)) | (register, 0x4000, 8) | (const, 0x84660d, 8) | inferred |
| 52 | 0x569a78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x569a80 | (register, 0x4000, 8) = copy((const, 0x846613, 8)) | (register, 0x4000, 8) | (const, 0x846613, 8) | inferred |
| 54 | 0x569a84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x569a8c | (register, 0x4000, 8) = copy((const, 0x84661b, 8)) | (register, 0x4000, 8) | (const, 0x84661b, 8) | inferred |
| 56 | 0x569a90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x569a98 | (register, 0x4000, 8) = copy((const, 0x846622, 8)) | (register, 0x4000, 8) | (const, 0x846622, 8) | inferred |
| 58 | 0x569a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x569aa4 | (register, 0x4000, 8) = copy((const, 0x846629, 8)) | (register, 0x4000, 8) | (const, 0x846629, 8) | inferred |
| 60 | 0x569aa8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x569ab0 | (register, 0x4000, 8) = copy((const, 0x846641, 8)) | (register, 0x4000, 8) | (const, 0x846641, 8) | inferred |
| 62 | 0x569ab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x569abc | (register, 0x4000, 8) = copy((const, 0x846638, 8)) | (register, 0x4000, 8) | (const, 0x846638, 8) | inferred |
| 64 | 0x569ac0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x569ac8 | (register, 0x4000, 8) = copy((const, 0x84662f, 8)) | (register, 0x4000, 8) | (const, 0x84662f, 8) | inferred |
| 66 | 0x569acc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x56992c\n0x569950"]
    BB1["Block 1\n0x569ac4\n0x569acc"]
    BB2["Block 2\n0x569ab8\n0x569ac0"]
    BB3["Block 3\n0x569aac\n0x569ab4"]
    BB4["Block 4\n0x569aa0\n0x569aa8"]
    BB5["Block 5\n0x569a94\n0x569a9c"]
    BB6["Block 6\n0x569a88\n0x569a90"]
    BB7["Block 7\n0x569a7c\n0x569a84"]
    BB8["Block 8\n0x569a70\n0x569a78"]
    BB9["Block 9\n0x569a64\n0x569a6c"]
    BB10["Block 10\n0x569a58\n0x569a60"]
    BB11["Block 11\n0x569a4c\n0x569a54"]
    BB12["Block 12\n0x569a40\n0x569a48"]
    BB13["Block 13\n0x569a34\n0x569a3c"]
    BB14["Block 14\n0x569a28\n0x569a30"]
    BB15["Block 15\n0x569a1c\n0x569a24"]
    BB16["Block 16\n0x569a10\n0x569a18"]
    BB17["Block 17\n0x569a04\n0x569a0c"]
    BB18["Block 18\n0x5699f8\n0x569a00"]
    BB19["Block 19\n0x5699ec\n0x5699f4"]
    BB20["Block 20\n0x5699e0\n0x5699e8"]
    BB21["Block 21\n0x5699d4\n0x5699dc"]
    BB22["Block 22\n0x5699c8\n0x5699d0"]
    BB23["Block 23\n0x5699bc\n0x5699c4"]
    BB24["Block 24\n0x5699b4\n0x5699b4"]
    BB25["Block 25\n0x5699a8\n0x5699b0"]
    BB26["Block 26\n0x56999c\n0x5699a4"]
    BB27["Block 27\n0x569990\n0x569998"]
    BB28["Block 28\n0x5699b8\n0x5699b8"]
    BB29["Block 29\n0x569984\n0x56998c"]
    BB30["Block 30\n0x569978\n0x569980"]
    BB31["Block 31\n0x56996c\n0x569974"]
    BB32["Block 32\n0x569960\n0x569968"]
    BB33["Block 33\n0x569954\n0x56995c"]
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB24 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56992c | 0x569950 | 0 | 33 |
| 1 | 0x569ac4 | 0x569acc | 1 | 0 |
| 2 | 0x569ab8 | 0x569ac0 | 1 | 0 |
| 3 | 0x569aac | 0x569ab4 | 1 | 0 |
| 4 | 0x569aa0 | 0x569aa8 | 1 | 0 |
| 5 | 0x569a94 | 0x569a9c | 1 | 0 |
| 6 | 0x569a88 | 0x569a90 | 1 | 0 |
| 7 | 0x569a7c | 0x569a84 | 1 | 0 |
| 8 | 0x569a70 | 0x569a78 | 1 | 0 |
| 9 | 0x569a64 | 0x569a6c | 1 | 0 |
| 10 | 0x569a58 | 0x569a60 | 1 | 0 |
| 11 | 0x569a4c | 0x569a54 | 1 | 0 |
| 12 | 0x569a40 | 0x569a48 | 1 | 0 |
| 13 | 0x569a34 | 0x569a3c | 1 | 0 |
| 14 | 0x569a28 | 0x569a30 | 1 | 0 |
| 15 | 0x569a1c | 0x569a24 | 1 | 0 |
| 16 | 0x569a10 | 0x569a18 | 1 | 0 |
| 17 | 0x569a04 | 0x569a0c | 1 | 0 |
| 18 | 0x5699f8 | 0x569a00 | 1 | 0 |
| 19 | 0x5699ec | 0x5699f4 | 1 | 0 |
| 20 | 0x5699e0 | 0x5699e8 | 1 | 0 |
| 21 | 0x5699d4 | 0x5699dc | 1 | 0 |
| 22 | 0x5699c8 | 0x5699d0 | 1 | 0 |
| 23 | 0x5699bc | 0x5699c4 | 1 | 0 |
| 24 | 0x5699b4 | 0x5699b4 | 1 | 1 |
| 25 | 0x5699a8 | 0x5699b0 | 1 | 0 |
| 26 | 0x56999c | 0x5699a4 | 1 | 0 |
| 27 | 0x569990 | 0x569998 | 1 | 0 |
| 28 | 0x5699b8 | 0x5699b8 | 2 | 0 |
| 29 | 0x569984 | 0x56998c | 1 | 0 |
| 30 | 0x569978 | 0x569980 | 1 | 0 |
| 31 | 0x56996c | 0x569974 | 1 | 0 |
| 32 | 0x569960 | 0x569968 | 1 | 0 |
| 33 | 0x569954 | 0x56995c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x56992c\n0x569933"]
    BB1["Block 1\n0x569934\n0x56994f"]
    BB2["Block 2\n0x569950\n0x569953"]
    BB3["Block 3\n0x569954\n0x56995f"]
    BB4["Block 4\n0x569960\n0x56996b"]
    BB5["Block 5\n0x56996c\n0x569977"]
    BB6["Block 6\n0x569978\n0x569983"]
    BB7["Block 7\n0x569984\n0x56998f"]
    BB8["Block 8\n0x569990\n0x56999b"]
    BB9["Block 9\n0x56999c\n0x5699a7"]
    BB10["Block 10\n0x5699a8\n0x5699b3"]
    BB11["Block 11\n0x5699b4\n0x5699b7"]
    BB12["Block 12\n0x5699b8\n0x5699bb"]
    BB13["Block 13\n0x5699bc\n0x5699c7"]
    BB14["Block 14\n0x5699c8\n0x5699d3"]
    BB15["Block 15\n0x5699d4\n0x5699df"]
    BB16["Block 16\n0x5699e0\n0x5699eb"]
    BB17["Block 17\n0x5699ec\n0x5699f7"]
    BB18["Block 18\n0x5699f8\n0x569a03"]
    BB19["Block 19\n0x569a04\n0x569a0f"]
    BB20["Block 20\n0x569a10\n0x569a1b"]
    BB21["Block 21\n0x569a1c\n0x569a27"]
    BB22["Block 22\n0x569a28\n0x569a33"]
    BB23["Block 23\n0x569a34\n0x569a3f"]
    BB24["Block 24\n0x569a40\n0x569a4b"]
    BB25["Block 25\n0x569a4c\n0x569a57"]
    BB26["Block 26\n0x569a58\n0x569a63"]
    BB27["Block 27\n0x569a64\n0x569a6f"]
    BB28["Block 28\n0x569a70\n0x569a7b"]
    BB29["Block 29\n0x569a7c\n0x569a87"]
    BB30["Block 30\n0x569a88\n0x569a93"]
    BB31["Block 31\n0x569a94\n0x569a9f"]
    BB32["Block 32\n0x569aa0\n0x569aab"]
    BB33["Block 33\n0x569aac\n0x569ab7"]
    BB34["Block 34\n0x569ab8\n0x569ac3"]
    BB35["Block 35\n0x569ac4\n0x569acf"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB29
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB35
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56992c | 0x569933 | 2 |
| 1 | 0x569934 | 0x56994f | 7 |
| 2 | 0x569950 | 0x569953 | 1 |
| 3 | 0x569954 | 0x56995f | 3 |
| 4 | 0x569960 | 0x56996b | 3 |
| 5 | 0x56996c | 0x569977 | 3 |
| 6 | 0x569978 | 0x569983 | 3 |
| 7 | 0x569984 | 0x56998f | 3 |
| 8 | 0x569990 | 0x56999b | 3 |
| 9 | 0x56999c | 0x5699a7 | 3 |
| 10 | 0x5699a8 | 0x5699b3 | 3 |
| 11 | 0x5699b4 | 0x5699b7 | 1 |
| 12 | 0x5699b8 | 0x5699bb | 1 |
| 13 | 0x5699bc | 0x5699c7 | 3 |
| 14 | 0x5699c8 | 0x5699d3 | 3 |
| 15 | 0x5699d4 | 0x5699df | 3 |
| 16 | 0x5699e0 | 0x5699eb | 3 |
| 17 | 0x5699ec | 0x5699f7 | 3 |
| 18 | 0x5699f8 | 0x569a03 | 3 |
| 19 | 0x569a04 | 0x569a0f | 3 |
| 20 | 0x569a10 | 0x569a1b | 3 |
| 21 | 0x569a1c | 0x569a27 | 3 |
| 22 | 0x569a28 | 0x569a33 | 3 |
| 23 | 0x569a34 | 0x569a3f | 3 |
| 24 | 0x569a40 | 0x569a4b | 3 |
| 25 | 0x569a4c | 0x569a57 | 3 |
| 26 | 0x569a58 | 0x569a63 | 3 |
| 27 | 0x569a64 | 0x569a6f | 3 |
| 28 | 0x569a70 | 0x569a7b | 3 |
| 29 | 0x569a7c | 0x569a87 | 3 |
| 30 | 0x569a88 | 0x569a93 | 3 |
| 31 | 0x569a94 | 0x569a9f | 3 |
| 32 | 0x569aa0 | 0x569aab | 3 |
| 33 | 0x569aac | 0x569ab7 | 3 |
| 34 | 0x569ab8 | 0x569ac3 | 3 |
| 35 | 0x569ac4 | 0x569acf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |
| 0 | 31 |
| 0 | 32 |
| 0 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 33 | 0..32 | 33, 32, 31, 30, 29, 28, 27, 26, 25, 24, 23, 22, 21, 20, 19, 18, 17, 16, 15, 1... | out_edges=33 |
| indirect_branch | 0 | 0x569950 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertBoneTag2BoneName["ConvertBoneTag2BoneName"]
    ConvertBoneTag2BoneName_caller["ConvertBoneTag2BoneName"]
    ConvertBoneTag2BoneName_caller --> ConvertBoneTag2BoneName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBoneTag2BoneName` | `—` | `0x327b60` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e60` | — | — | DATA | No | Yes |
| `0x327b6c` | ConvertBoneTag2BoneName | — | COMPUTED_CALL | Yes | Yes |
| `0x875ff8` | — | — | INDIRECTION | No | Yes |
| `0x8c5e08` | — | — | DATA | No | Yes |
| `0x56892c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
