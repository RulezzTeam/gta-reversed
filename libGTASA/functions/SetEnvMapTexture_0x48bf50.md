# Function: `SetEnvMapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48bf50` |
| **Signature** | `void SetEnvMapTexture(RwTexture * tex, float shininess, float scaleX, float scaleY, RwV2d offset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x48bf50` .. `0x48bfc7` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:726
DWARF DIE: 4509b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48bf50
 * Signature: void SetEnvMapTexture(RwTexture * tex, float shininess, float scaleX, float scaleY, RwV2d offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetEnvMap @ 0x329d80 | (global)
 * CALLEE: SetNormalMatrix @ 0x48c56c | (global)
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 */

/* CustomBuildingDNPipeline.cpp:726
   DWARF DIE: 4509b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetEnvMapTexture(RwTexture *tex,float shininess,float scaleX,float scaleY,RwV2d offset)

{
                    /* Unresolved local var: RwRaster * envMapRaster@[???] */
  *(undefined1 *)((long)&tex->filterAddressing + 1) = 0x11;
  emu_SetEnvMap(*(void **)((long)&tex->raster->parent + (long)RasterExtOffset),shininess * 1.5,0);
  SetNormalMatrix(scaleX,scaleY,offset);
  doPop = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48bf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1)` | Store value to memory address |
| 1 | `0x48bf64` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48bf64` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48bf64` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48bf64` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x48bf64` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 6 | `0x48bf64` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 7 | `0x48bf6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 8 | `0x48bf6c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48bf7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 10 | `0x48bf80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x48bf90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x48bf90` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48bf90` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x48bf90` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 15 | `0x48bf90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 16 | `0x48bf98` | **CALL** | `` | `(ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 17 | `0x48bf98` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48bf98` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48bfac` | **CALL** | `` | `(ram, 0x48c56c, 8), (register, 0x5020, 4), (register, 0x5040, 4), (VA...` | Direct function call |
| 20 | `0x48bfac` | **INDIRECT** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48bfac` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48bfbc` | **COPY** | `(ram, 0x9eabec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x48bfc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x48bfc4` | **COPY** | `(ram, 0x9eabec, 1)` | `(ram, 0x9eabec, 1)` | Direct copy/assignment of a value |
| 25 | `0x48bfc4` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shininess | (register, 0x5000, 4) | ? | — | 38 | 38 | 0 |
| tex | (register, 0x4000, 8) | ? | — | 273 | 275 | 2 |
| scaleY | (register, 0x5040, 4) | ? | — | 77 | 77 | 0 |
| scaleX | (register, 0x5020, 4) | ? | — | 77 | 77 | 0 |
| offset | (VARIABLE, 0x0, 8) | ? | — | 77 | 77 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shininess | float | 1 |
| tex | RwTexture * | 1 |
| scaleY | float | 1 |
| scaleX | float | 1 |
| offset | /DWARF/batypes.h/RwV2d pack() Structure RwV2d {    0   RwReal   4   x   ""    4   RwReal   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48bf50 | — |
| stmt_0 | StmtNode | store | 0x48bf64 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x48bf64 | 1 |
| expr_3 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48bf64 | 2 |
| expr_5 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48bf64 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48bf64 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48bf64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48bf64 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x48bf6c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48bf6c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48bf7c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48bf80 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0x990108, 4) | — | — |
| stmt_22 | StmtNode | load | 0x48bf90 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48bf90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48bf90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48bf90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48bf90 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | call | 0x48bf98 | 16 |
| expr_33 | ExprNode | None (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x48bf98 | 17 |
| expr_35 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48bf98 | 18 |
| expr_37 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | call | 0x48bfac | 19 |
| expr_39 | ExprNode | None (ram, 0x48c56c, 8), (register, 0x5020, 4), (register, 0x5040, 4), (VARIA... | — | — |
| stmt_40 | StmtNode | assignment | 0x48bfac | 20 |
| expr_41 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48bfac | 21 |
| expr_43 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48bfbc | 22 |
| expr_45 | ExprNode | (ram, 0x9eabec, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x48bfc4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48bfc4 | 24 |
| expr_49 | ExprNode | (ram, 0x9eabec, 1) (ram, 0x9eabec, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48bfc4 | 25 |
| expr_51 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48bf64 | *((unique, 0xbc00, 8)) = (const, 0x11, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x11, 1) | exact |
| 1 | 0x48bf64 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x18, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x18, 4) | inferred |
| 2 | 0x48bf64 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x18, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x18, 4) | inferred |
| 3 | 0x48bf64 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 4 | 0x48bf64 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x1, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x1, 8) | exact |
| 5 | 0x48bf64 | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 6 | 0x48bf64 | (unique, 0xbc00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8) | inferred |
| 7 | 0x48bf6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 8 | 0x48bf6c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48bf7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 10 | 0x48bf80 | (register, 0x4048, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4048, 8) | (ram, 0x990108, 4) | inferred |
| 11 | 0x48bf90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x48bf90 | (unique, 0x10000032, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x48bf90 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (register, 0x4048, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (register, 0x4048, 8) | exact |
| 14 | 0x48bf90 | (unique, 0x10000052, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8) | inferred |
| 15 | 0x48bf90 | (unique, 0xe300, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8) | inferred |
| 16 | 0x48bf98 | (ram, 0x329d80, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 17 | 0x48bf98 | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x3f, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x3f, 4) | inferred |
| 18 | 0x48bf98 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x48bfac | (ram, 0x48c56c, 8)((register, 0x5020, 4), (register, 0x5040, 4), (VARIABLE, 0x0, 8)) |  | (ram, 0x48c56c, 8), (register, 0x5020, 4), (register, 0x5040, 4), (... | inferred |
| 20 | 0x48bfac | (ram, 0x9eabec, 1) = indirect((ram, 0x9eabec, 1), (const, 0x4d, 4)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1), (const, 0x4d, 4) | inferred |
| 21 | 0x48bfac | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x48bfbc | (ram, 0x9eabec, 1) = copy((const, 0x0, 1)) | (ram, 0x9eabec, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x48bfc4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x48bfc4 | (ram, 0x9eabec, 1) = copy((ram, 0x9eabec, 1)) | (ram, 0x9eabec, 1) | (ram, 0x9eabec, 1) | inferred |
| 25 | 0x48bfc4 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48bf50\n0x48bfc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48bf50 | 0x48bfc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48bf50\n0x48bfc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48bf50 | 0x48bfc7 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shininess | float |
| parameter | tex | RwTexture * |
| parameter | scaleY | float |
| parameter | scaleX | float |
| parameter | offset | /DWARF/batypes.h/RwV2d pack() Structu... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329d80, 8) |
| call_arg | callee: (ram, 0x48c56c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnvMapTexture["SetEnvMapTexture"]
    SetEnvMapTexture_caller["SetEnvMapTexture"]
    SetEnvMapTexture_caller --> SetEnvMapTexture
    emu_SetEnvMap_callee["emu_SetEnvMap"]
    SetEnvMapTexture -->|"call"| emu_SetEnvMap_callee
    SetNormalMatrix_callee["SetNormalMatrix"]
    SetEnvMapTexture -->|"call"| SetNormalMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnvMapTexture` | `—` | `0x31f630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetEnvMap` | `—` | `0x329d80` | `0x48bf98` | No | Yes | emu_SetEnvMap |
| `SetNormalMatrix` | `—` | `0x48c56c` | `0x48bfac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940bc8` | — | — | DATA | No | Yes |
| `0x31f63c` | SetEnvMapTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x870480` | — | — | INDIRECTION | No | Yes |
| `0x8ae940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SetEnvMapTexture | — | WRITE | Yes | Yes |
