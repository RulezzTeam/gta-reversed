# Function: `_rpMaterialRegisterMultiTexturePlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357be0` |
| **Signature** | `RwBool _rpMaterialRegisterMultiTexturePlugin(RwPlatformID platformID, RwUInt32 pluginID, RwUInt32 extensionSize)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x357be0` .. `0x357c7f` |

## Function Metadata

**Comment:**

multiTex.cpp:557
DWARF DIE: 78c03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357be0
 * Signature: RwBool _rpMaterialRegisterMultiTexturePlugin(RwPlatformID platformID, RwUInt32 pluginID, RwUInt32 extensionSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialRegisterPlugin @ 0x32e8c0 | (global)
 * CALLEE: RpMaterialRegisterPluginStream @ 0x325810 | (global)
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* multiTex.cpp:557
   DWARF DIE: 78c03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMaterialRegisterMultiTexturePlugin
                 (RwPlatformID platformID,RwUInt32 pluginID,RwUInt32 extensionSize)

{
  RwUInt32 RVar1;
  RwInt32 RVar2;
  
  RVar1 = RpMaterialRegisterPlugin
                    (8,pluginID,MultiTextureConstructor,MultiTextureDestructor,MultiTextureCopy);
  if (-1 < (int)RVar1) {
    RegEntries[platformID].materialOffset = RVar1;
    RVar2 = RpMaterialRegisterPluginStream
                      (pluginID,MultiTextureStreamRead,MultiTextureStreamWrite,
                       MultiTextureStreamGetSize);
    if (-1 < RVar2) {
      RegEntries[platformID].platformID = platformID;
      RegEntries[platformID].pluginID = pluginID;
      RegEntries[platformID].extensionSize = extensionSize;
      return 1;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357c00` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x357c00` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x357c00` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x357c00` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x357c18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e8c0, 8), (const, 0x8, 4), (register, 0x4008, 4), (unique, ...` | Direct function call |
| 5 | `0x357c18` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x357c80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x357c18` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x357c88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x357c18` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x357d20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x357c1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000dc, 4)` | Signed integer less-than (<) |
| 9 | `0x357c1c` | **CBRANCH** | `` | `(ram, 0x357c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x357c1c` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 11 | `0x357c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 12 | `0x357c38` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x357c38` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x357c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x357c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325810, 8), (register, 0x4008, 4), (unique, 0x10000034, 8), (...` | Direct function call |
| 16 | `0x357c4c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x357e68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x357c4c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x358124, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x357c4c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x35820c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x357c50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 20 | `0x357c50` | **CBRANCH** | `` | `(ram, 0x357c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x357c58` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x357c58` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004c, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x357c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4000, 4)` | Store value to memory address |
| 24 | `0x357c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 25 | `0x357c60` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x357c60` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000054, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x357c60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x357c60` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x357c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 30 | `0x357c64` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x357c64` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000074, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x357c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x357c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x357c7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x357c7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 36 | `0x357c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| platformID | (register, 0x4000, 4) | ? | — | 120 | 331 | 211 |
| pluginID | (register, 0x4008, 4) | ? | — | 54 | 122 | 68 |
| extensionSize | (register, 0x4010, 4) | ? | — | 124 | 124 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 54 | 332 | 278 |
| RVar2 | (register, 0x4000, 4) | ? | — | 101 | 104 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| platformID | RwPlatformID | 1 |
| pluginID | typedef RwUInt32 dword | 1 |
| extensionSize | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| platformID | RwPlatformID | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357be0 | — |
| block_1 | BlockNode | B1 | 0x357c20 | — |
| block_2 | BlockNode | B2 | 0x357c54 | — |
| block_3 | BlockNode | B3 | 0x357c6c | — |
| stmt_0 | StmtNode | assignment | 0x357c00 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x357c00 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x357c00 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x357c00 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x357c18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32e8c0, 8), (const, 0x8, 4), (register, 0x4008,... | — | — |
| stmt_10 | StmtNode | assignment | 0x357c18 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x357c80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x357c18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x357c88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x357c18 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x357d20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x357c1c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x357c1c | 9 |
| expr_19 | ExprNode | None (ram, 0x357c6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x357c1c | 10 |
| expr_21 | ExprNode | (unique, 0x100000dc, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x357c38 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x357c38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x357c38 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000064, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x357c38 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x357c4c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x325810, 8), (register, 0x4008, 4), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x357c4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x357e68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x357c4c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x358124, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x357c4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x35820c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357c50 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x357c50 | 20 |
| expr_41 | ExprNode | None (ram, 0x357c6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x357c58 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x357c58 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004c, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_46 | StmtNode | store | 0x357c60 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x357c60 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x357c60 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x357c60 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000054, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x357c60 | 27 |
| expr_55 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b4, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x357c60 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x357c64 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x357c64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x357c64 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000074, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x357c64 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | return | 0x357c7c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x357c7c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x357c7c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | return | 0x357c7c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357c00 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x357c00 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x357c00 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x357c00 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x357c18 | (register, 0x4000, 4) = (ram, 0x32e8c0, 8)((const, 0x8, 4), (register, 0x4008, 4), (unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8)) | (register, 0x4000, 4) | (ram, 0x32e8c0, 8), (const, 0x8, 4), (register, 0x4008, 4), (unique... | inferred |
| 5 | 0x357c18 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x357c80, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x357c80, 8) | inferred |
| 6 | 0x357c18 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x357c88, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x357c88, 8) | inferred |
| 7 | 0x357c18 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x357d20, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x357d20, 8) | inferred |
| 8 | 0x357c1c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000dc, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100000dc, 4) | inferred |
| 9 | 0x357c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x357c6c, 1) |  | (ram, 0x357c6c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x357c1c | (unique, 0x100000dc, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000dc, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x357c38 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 12 | 0x357c38 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 13 | 0x357c38 | (unique, 0x100000a4, 8) = ptradd((unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 14 | 0x357c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x357c4c | (register, 0x4000, 4) = (ram, 0x325810, 8)((register, 0x4008, 4), (unique, 0x10000034, 8), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)) | (register, 0x4000, 4) | (ram, 0x325810, 8), (register, 0x4008, 4), (unique, 0x10000034, 8),... | inferred |
| 16 | 0x357c4c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x357e68, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x357e68, 8) | inferred |
| 17 | 0x357c4c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x358124, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x358124, 8) | inferred |
| 18 | 0x357c4c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x35820c, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x35820c, 8) | inferred |
| 19 | 0x357c50 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x357c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x357c6c, 1) |  | (ram, 0x357c6c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x357c58 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 22 | 0x357c58 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004c, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 23 | 0x357c60 | *((unique, 0x100000d4, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4000, 4) | exact |
| 24 | 0x357c60 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 25 | 0x357c60 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 26 | 0x357c60 | (unique, 0x100000b4, 8) = ptradd((unique, 0x10000054, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000054, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 27 | 0x357c60 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b4, 8), (const, 0x4, 8) | inferred |
| 28 | 0x357c60 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x357c64 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 30 | 0x357c64 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 31 | 0x357c64 | (unique, 0x100000c4, 8) = ptradd((unique, 0x10000074, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000074, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 32 | 0x357c64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0xc, 8) | inferred |
| 33 | 0x357c7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x357c7c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x357c7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 36 | 0x357c7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x357be0\n0x357c1c"]
    BB1["Block 1\n0x357c20\n0x357c50"]
    BB2["Block 2\n0x357c54\n0x357c7c"]
    BB3["Block 3\n0x357c6c\n0x357c7c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357be0 | 0x357c1c | 0 | 2 |
| 1 | 0x357c20 | 0x357c50 | 1 | 2 |
| 2 | 0x357c54 | 0x357c7c | 1 | 0 |
| 3 | 0x357c6c | 0x357c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x357be0\n0x357c1f"]
    BB1["Block 1\n0x357c20\n0x357c53"]
    BB2["Block 2\n0x357c54\n0x357c6b"]
    BB3["Block 3\n0x357c6c\n0x357c6f"]
    BB4["Block 4\n0x357c70\n0x357c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357be0 | 0x357c1f | 16 |
| 1 | 0x357c20 | 0x357c53 | 13 |
| 2 | 0x357c54 | 0x357c6b | 6 |
| 3 | 0x357c6c | 0x357c6f | 1 |
| 4 | 0x357c70 | 0x357c7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | platformID | RwPlatformID |
| parameter | pluginID | typedef RwUInt32 dword |
| parameter | extensionSize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e8c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325810, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialRegisterMultiTexturePlugin["_rpMaterialRegisterMultiTexturePlugin"]
    RpMaterialRegisterPlugin_callee["RpMaterialRegisterPlugin"]
    _rpMaterialRegisterMultiTexturePlugin -->|"call"| RpMaterialRegisterPlugin_callee
    RpMaterialRegisterPluginStream_callee["RpMaterialRegisterPluginStream"]
    _rpMaterialRegisterMultiTexturePlugin -->|"call"| RpMaterialRegisterPluginStream_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialRegisterPlugin` | `—` | `0x32e8c0` | `0x357c18` | No | Yes | RpMaterialRegisterPlugin |
| `RpMaterialRegisterPluginStream` | `—` | `0x325810` | `0x357c4c` | No | Yes | RpMaterialRegisterPluginStream |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867b98` | — | — | INDIRECTION | No | Yes |
| `0x88ba00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialRegisterMultiTexturePlugin | — | WRITE | Yes | Yes |
