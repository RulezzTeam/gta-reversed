# Function: `HasVehicleModelBeenBlockedByScript`

> **Qualified Name:** `CTheScripts::HasVehicleModelBeenBlockedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8f08` |
| **Signature** | `Bool8 HasVehicleModelBeenBlockedByScript(Int32 VehicleModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x4f8f08` .. `0x4f902b` |

## Function Metadata

**Comment:**

script10.cpp:292
DWARF DIE: 61dc0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8f08
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 HasVehicleModelBeenBlockedByScript(Int32 VehicleModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script10.cpp:292
   DWARF DIE: 61dc0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheScripts::HasVehicleModelBeenBlockedByScript(Int32 VehicleModel)

{
                    /* Unresolved local var: UInt8 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  return ((((((((((((((((((VehicleModelsBlockedByScript[0] == VehicleModel ||
                          VehicleModelsBlockedByScript[1] == VehicleModel) ||
                         VehicleModelsBlockedByScript[2] == VehicleModel) ||
                        VehicleModelsBlockedByScript[3] == VehicleModel) ||
                       VehicleModelsBlockedByScript[4] == VehicleModel) ||
                      VehicleModelsBlockedByScript[5] == VehicleModel) ||
                     VehicleModelsBlockedByScript[6] == VehicleModel) ||
                    VehicleModelsBlockedByScript[7] == VehicleModel) ||
                   VehicleModelsBlockedByScript[8] == VehicleModel) ||
                  VehicleModelsBlockedByScript[9] == VehicleModel) ||
                 VehicleModelsBlockedByScript[10] == VehicleModel) ||
                VehicleModelsBlockedByScript[0xb] == VehicleModel) ||
               VehicleModelsBlockedByScript[0xc] == VehicleModel) ||
              VehicleModelsBlockedByScript[0xd] == VehicleModel) ||
             VehicleModelsBlockedByScript[0xe] == VehicleModel) ||
            VehicleModelsBlockedByScript[0xf] == VehicleModel) ||
           VehicleModelsBlockedByScript[0x10] == VehicleModel) ||
          VehicleModelsBlockedByScript[0x11] == VehicleModel) ||
         VehicleModelsBlockedByScript[0x12] == VehicleModel) ||
         VehicleModelsBlockedByScript[0x13] == VehicleModel;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef18, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x4f8f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef1c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 2 | `0x4f8f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef20, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 3 | `0x4f8f2c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 4 | `0x4f8f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef24, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 5 | `0x4f8f3c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 6 | `0x4f8f44` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 7 | `0x4f8f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef28, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 8 | `0x4f8f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef2c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 9 | `0x4f8f58` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 10 | `0x4f8f60` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 11 | `0x4f8f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef30, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 12 | `0x4f8f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef34, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x4f8f74` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 14 | `0x4f8f7c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 15 | `0x4f8f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef38, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 16 | `0x4f8f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef3c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 17 | `0x4f8f90` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 18 | `0x4f8f98` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 19 | `0x4f8f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef40, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 20 | `0x4f8fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef44, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 21 | `0x4f8fac` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 22 | `0x4f8fb4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 23 | `0x4f8fb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef48, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 24 | `0x4f8fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef4c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 25 | `0x4f8fc8` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 26 | `0x4f8fd0` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 27 | `0x4f8fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef50, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 28 | `0x4f8fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef54, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 29 | `0x4f8fe4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 30 | `0x4f8fec` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 31 | `0x4f8ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef58, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 32 | `0x4f8ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef5c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 33 | `0x4f9000` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 34 | `0x4f9008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef60, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 35 | `0x4f900c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 36 | `0x4f9014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef64, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 37 | `0x4f9018` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 38 | `0x4f9020` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 39 | `0x4f9028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x4f9028` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 41 | `0x4f9028` | **COPY** | `(ram, 0xafef18, 4)` | `(ram, 0xafef18, 4)` | Direct copy/assignment of a value |
| 42 | `0x4f9028` | **COPY** | `(ram, 0xafef1c, 4)` | `(ram, 0xafef1c, 4)` | Direct copy/assignment of a value |
| 43 | `0x4f9028` | **COPY** | `(ram, 0xafef20, 4)` | `(ram, 0xafef20, 4)` | Direct copy/assignment of a value |
| 44 | `0x4f9028` | **COPY** | `(ram, 0xafef24, 4)` | `(ram, 0xafef24, 4)` | Direct copy/assignment of a value |
| 45 | `0x4f9028` | **COPY** | `(ram, 0xafef28, 4)` | `(ram, 0xafef28, 4)` | Direct copy/assignment of a value |
| 46 | `0x4f9028` | **COPY** | `(ram, 0xafef2c, 4)` | `(ram, 0xafef2c, 4)` | Direct copy/assignment of a value |
| 47 | `0x4f9028` | **COPY** | `(ram, 0xafef30, 4)` | `(ram, 0xafef30, 4)` | Direct copy/assignment of a value |
| 48 | `0x4f9028` | **COPY** | `(ram, 0xafef34, 4)` | `(ram, 0xafef34, 4)` | Direct copy/assignment of a value |
| 49 | `0x4f9028` | **COPY** | `(ram, 0xafef38, 4)` | `(ram, 0xafef38, 4)` | Direct copy/assignment of a value |
| 50 | `0x4f9028` | **COPY** | `(ram, 0xafef3c, 4)` | `(ram, 0xafef3c, 4)` | Direct copy/assignment of a value |
| 51 | `0x4f9028` | **COPY** | `(ram, 0xafef40, 4)` | `(ram, 0xafef40, 4)` | Direct copy/assignment of a value |
| 52 | `0x4f9028` | **COPY** | `(ram, 0xafef44, 4)` | `(ram, 0xafef44, 4)` | Direct copy/assignment of a value |
| 53 | `0x4f9028` | **COPY** | `(ram, 0xafef48, 4)` | `(ram, 0xafef48, 4)` | Direct copy/assignment of a value |
| 54 | `0x4f9028` | **COPY** | `(ram, 0xafef4c, 4)` | `(ram, 0xafef4c, 4)` | Direct copy/assignment of a value |
| 55 | `0x4f9028` | **COPY** | `(ram, 0xafef50, 4)` | `(ram, 0xafef50, 4)` | Direct copy/assignment of a value |
| 56 | `0x4f9028` | **COPY** | `(ram, 0xafef54, 4)` | `(ram, 0xafef54, 4)` | Direct copy/assignment of a value |
| 57 | `0x4f9028` | **COPY** | `(ram, 0xafef58, 4)` | `(ram, 0xafef58, 4)` | Direct copy/assignment of a value |
| 58 | `0x4f9028` | **COPY** | `(ram, 0xafef5c, 4)` | `(ram, 0xafef5c, 4)` | Direct copy/assignment of a value |
| 59 | `0x4f9028` | **COPY** | `(ram, 0xafef60, 4)` | `(ram, 0xafef60, 4)` | Direct copy/assignment of a value |
| 60 | `0x4f9028` | **COPY** | `(ram, 0xafef64, 4)` | `(ram, 0xafef64, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VehicleModel | (register, 0x4000, 4) | ? | — | 23 | 311 | 288 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleModel | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 20

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8f08 | — |
| stmt_0 | StmtNode | assignment | 0x4f8f18 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xafef18, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8f20 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xafef1c, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f8f28 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xafef20, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f8f2c | 3 |
| expr_7 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f8f34 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xafef24, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f8f3c | 5 |
| expr_11 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f8f44 | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f8f48 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xafef28, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8f50 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xafef2c, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f8f58 | 9 |
| expr_19 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f8f60 | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f8f64 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xafef30, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f8f6c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xafef34, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f8f74 | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8f7c | 14 |
| expr_29 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f8f80 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xafef38, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f8f88 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xafef3c, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f8f90 | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8f98 | 18 |
| expr_37 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f8f9c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xafef40, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f8fa4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xafef44, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f8fac | 21 |
| expr_43 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8fb4 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f8fb8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0xafef48, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8fc0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xafef4c, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f8fc8 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f8fd0 | 26 |
| expr_53 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f8fd4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xafef50, 4), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f8fdc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xafef54, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f8fe4 | 29 |
| expr_59 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f8fec | 30 |
| expr_61 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f8ff0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0xafef58, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f8ffc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xafef5c, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f9000 | 33 |
| expr_67 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f9008 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xafef60, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f900c | 35 |
| expr_71 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f9014 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xafef64, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f9018 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f9020 | 38 |
| expr_77 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x4f9028 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9028 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f9028 | 41 |
| expr_83 | ExprNode | (ram, 0xafef18, 4) (ram, 0xafef18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f9028 | 42 |
| expr_85 | ExprNode | (ram, 0xafef1c, 4) (ram, 0xafef1c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f9028 | 43 |
| expr_87 | ExprNode | (ram, 0xafef20, 4) (ram, 0xafef20, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9028 | 44 |
| expr_89 | ExprNode | (ram, 0xafef24, 4) (ram, 0xafef24, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f9028 | 45 |
| expr_91 | ExprNode | (ram, 0xafef28, 4) (ram, 0xafef28, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f9028 | 46 |
| expr_93 | ExprNode | (ram, 0xafef2c, 4) (ram, 0xafef2c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9028 | 47 |
| expr_95 | ExprNode | (ram, 0xafef30, 4) (ram, 0xafef30, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f9028 | 48 |
| expr_97 | ExprNode | (ram, 0xafef34, 4) (ram, 0xafef34, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f9028 | 49 |
| expr_99 | ExprNode | (ram, 0xafef38, 4) (ram, 0xafef38, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f9028 | 50 |
| expr_101 | ExprNode | (ram, 0xafef3c, 4) (ram, 0xafef3c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f9028 | 51 |
| expr_103 | ExprNode | (ram, 0xafef40, 4) (ram, 0xafef40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f9028 | 52 |
| expr_105 | ExprNode | (ram, 0xafef44, 4) (ram, 0xafef44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f9028 | 53 |
| expr_107 | ExprNode | (ram, 0xafef48, 4) (ram, 0xafef48, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f9028 | 54 |
| expr_109 | ExprNode | (ram, 0xafef4c, 4) (ram, 0xafef4c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f9028 | 55 |
| expr_111 | ExprNode | (ram, 0xafef50, 4) (ram, 0xafef50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9028 | 56 |
| expr_113 | ExprNode | (ram, 0xafef54, 4) (ram, 0xafef54, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f9028 | 57 |
| expr_115 | ExprNode | (ram, 0xafef58, 4) (ram, 0xafef58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f9028 | 58 |
| expr_117 | ExprNode | (ram, 0xafef5c, 4) (ram, 0xafef5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f9028 | 59 |
| expr_119 | ExprNode | (ram, 0xafef60, 4) (ram, 0xafef60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f9028 | 60 |
| expr_121 | ExprNode | (ram, 0xafef64, 4) (ram, 0xafef64, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8f18 | (register, 0x108, 1) = int_equal((ram, 0xafef18, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef18, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x4f8f20 | (register, 0x108, 1) = int_equal((ram, 0xafef1c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef1c, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x4f8f28 | (register, 0x108, 1) = int_equal((ram, 0xafef20, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef20, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x4f8f2c | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4f8f34 | (register, 0x108, 1) = int_equal((ram, 0xafef24, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef24, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x4f8f3c | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4f8f44 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4f8f48 | (register, 0x108, 1) = int_equal((ram, 0xafef28, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef28, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x4f8f50 | (register, 0x108, 1) = int_equal((ram, 0xafef2c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef2c, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x4f8f58 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f8f60 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f8f64 | (register, 0x108, 1) = int_equal((ram, 0xafef30, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef30, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x4f8f6c | (register, 0x108, 1) = int_equal((ram, 0xafef34, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef34, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x4f8f74 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4f8f7c | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4f8f80 | (register, 0x108, 1) = int_equal((ram, 0xafef38, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef38, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x4f8f88 | (register, 0x108, 1) = int_equal((ram, 0xafef3c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef3c, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x4f8f90 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4f8f98 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4f8f9c | (register, 0x108, 1) = int_equal((ram, 0xafef40, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef40, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x4f8fa4 | (register, 0x108, 1) = int_equal((ram, 0xafef44, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef44, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x4f8fac | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4f8fb4 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4f8fb8 | (register, 0x108, 1) = int_equal((ram, 0xafef48, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef48, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x4f8fc0 | (register, 0x108, 1) = int_equal((ram, 0xafef4c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef4c, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x4f8fc8 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4f8fd0 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4f8fd4 | (register, 0x108, 1) = int_equal((ram, 0xafef50, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef50, 4), (register, 0x4000, 4) | inferred |
| 28 | 0x4f8fdc | (register, 0x108, 1) = int_equal((ram, 0xafef54, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef54, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x4f8fe4 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4f8fec | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4f8ff0 | (register, 0x108, 1) = int_equal((ram, 0xafef58, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef58, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x4f8ffc | (register, 0x108, 1) = int_equal((ram, 0xafef5c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef5c, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x4f9000 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4f9008 | (register, 0x108, 1) = int_equal((ram, 0xafef60, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef60, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x4f900c | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4f9014 | (register, 0x108, 1) = int_equal((ram, 0xafef64, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef64, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x4f9018 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4f9020 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4f9028 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x4f9028 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 41 | 0x4f9028 | (ram, 0xafef18, 4) = copy((ram, 0xafef18, 4)) | (ram, 0xafef18, 4) | (ram, 0xafef18, 4) | inferred |
| 42 | 0x4f9028 | (ram, 0xafef1c, 4) = copy((ram, 0xafef1c, 4)) | (ram, 0xafef1c, 4) | (ram, 0xafef1c, 4) | inferred |
| 43 | 0x4f9028 | (ram, 0xafef20, 4) = copy((ram, 0xafef20, 4)) | (ram, 0xafef20, 4) | (ram, 0xafef20, 4) | inferred |
| 44 | 0x4f9028 | (ram, 0xafef24, 4) = copy((ram, 0xafef24, 4)) | (ram, 0xafef24, 4) | (ram, 0xafef24, 4) | inferred |
| 45 | 0x4f9028 | (ram, 0xafef28, 4) = copy((ram, 0xafef28, 4)) | (ram, 0xafef28, 4) | (ram, 0xafef28, 4) | inferred |
| 46 | 0x4f9028 | (ram, 0xafef2c, 4) = copy((ram, 0xafef2c, 4)) | (ram, 0xafef2c, 4) | (ram, 0xafef2c, 4) | inferred |
| 47 | 0x4f9028 | (ram, 0xafef30, 4) = copy((ram, 0xafef30, 4)) | (ram, 0xafef30, 4) | (ram, 0xafef30, 4) | inferred |
| 48 | 0x4f9028 | (ram, 0xafef34, 4) = copy((ram, 0xafef34, 4)) | (ram, 0xafef34, 4) | (ram, 0xafef34, 4) | inferred |
| 49 | 0x4f9028 | (ram, 0xafef38, 4) = copy((ram, 0xafef38, 4)) | (ram, 0xafef38, 4) | (ram, 0xafef38, 4) | inferred |
| 50 | 0x4f9028 | (ram, 0xafef3c, 4) = copy((ram, 0xafef3c, 4)) | (ram, 0xafef3c, 4) | (ram, 0xafef3c, 4) | inferred |
| 51 | 0x4f9028 | (ram, 0xafef40, 4) = copy((ram, 0xafef40, 4)) | (ram, 0xafef40, 4) | (ram, 0xafef40, 4) | inferred |
| 52 | 0x4f9028 | (ram, 0xafef44, 4) = copy((ram, 0xafef44, 4)) | (ram, 0xafef44, 4) | (ram, 0xafef44, 4) | inferred |
| 53 | 0x4f9028 | (ram, 0xafef48, 4) = copy((ram, 0xafef48, 4)) | (ram, 0xafef48, 4) | (ram, 0xafef48, 4) | inferred |
| 54 | 0x4f9028 | (ram, 0xafef4c, 4) = copy((ram, 0xafef4c, 4)) | (ram, 0xafef4c, 4) | (ram, 0xafef4c, 4) | inferred |
| 55 | 0x4f9028 | (ram, 0xafef50, 4) = copy((ram, 0xafef50, 4)) | (ram, 0xafef50, 4) | (ram, 0xafef50, 4) | inferred |
| 56 | 0x4f9028 | (ram, 0xafef54, 4) = copy((ram, 0xafef54, 4)) | (ram, 0xafef54, 4) | (ram, 0xafef54, 4) | inferred |
| 57 | 0x4f9028 | (ram, 0xafef58, 4) = copy((ram, 0xafef58, 4)) | (ram, 0xafef58, 4) | (ram, 0xafef58, 4) | inferred |
| 58 | 0x4f9028 | (ram, 0xafef5c, 4) = copy((ram, 0xafef5c, 4)) | (ram, 0xafef5c, 4) | (ram, 0xafef5c, 4) | inferred |
| 59 | 0x4f9028 | (ram, 0xafef60, 4) = copy((ram, 0xafef60, 4)) | (ram, 0xafef60, 4) | (ram, 0xafef60, 4) | inferred |
| 60 | 0x4f9028 | (ram, 0xafef64, 4) = copy((ram, 0xafef64, 4)) | (ram, 0xafef64, 4) | (ram, 0xafef64, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8f08\n0x4f9028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8f08 | 0x4f9028 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8f08\n0x4f902b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8f08 | 0x4f902b | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasVehicleModelBeenBlockedByScript["HasVehicleModelBeenBlockedByScript"]
    HasVehicleModelBeenBlockedByScript_caller["HasVehicleModelBeenBlockedByScript"]
    HasVehicleModelBeenBlockedByScript_caller --> HasVehicleModelBeenBlockedByScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasVehicleModelBeenBlockedByScript` | `CTheScripts` | `0x32b280` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469f0` | — | — | DATA | No | Yes |
| `0x32b28c` | CTheScripts::HasVehicleModelBeenBlockedByScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ae8` | — | — | INDIRECTION | No | Yes |
| `0x8b8df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTheScripts::HasVehicleModelBeenBlockedByScript | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

