# Function: `IsAccInhibited`

> **Qualified Name:** `CAEVehicleAudioEntity::IsAccInhibited`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590a78` |
| **Signature** | `Bool8 IsAccInhibited(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x590a78` .. `0x590aeb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2373
DWARF DIE: 919bda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsAccInhibited(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x590a78
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Bool8 IsAccInhibited(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2373
   DWARF DIE: 919bda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsAccInhibited(CAEVehicleAudioEntity * this, cVehicleParams * vp)
    */

Bool8 __thiscall
CAEVehicleAudioEntity::IsAccInhibited(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  bool bVar1;
  Bool8 BVar2;
  
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
  if ((((BVar2 == '\0') || (0 < vp->ThisBrake)) || (vp->bHandbrakeOn != '\0')) ||
     (5.0 < vp->fWheelSpin)) {
    bVar1 = true;
  }
  else {
    bVar1 = vp->NumDriveWheelsOnGround == '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x590a84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x590a84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x590a9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000001b, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 3 | `0x590a9c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x590aa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x590aa4` | **CBRANCH** | `` | `(ram, 0x590acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x590aa8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x590aa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x590ab0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 9 | `0x590ab0` | **CBRANCH** | `` | `(ram, 0x590acc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x590ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x590ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x590ab8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x590ab8` | **CBRANCH** | `` | `(ram, 0x590acc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x590abc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x590abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x590ac8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x590ac8` | **CBRANCH** | `` | `(ram, 0x590adc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x590acc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x590ad0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x590ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x590ad8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x590adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x590adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x590ae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x590ae8` | **BRANCH** | `` | `(ram, 0x590ad0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 252 | 252 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 99 | 237 | 138 |
| bVar1 | (register, 0x4000, 1) | ? | — | 170 | 237 | 67 |
| bVar1 | (register, 0x4000, 1) | ? | — | 235 | 237 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |
| vp | (register, 0x4008, 8) | ? | — | 253 | 256 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x590ad0 | COPY@0x590ad8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x590a78 | — |
| block_1 | BlockNode | B1 | 0x590aa8 | — |
| block_2 | BlockNode | B2 | 0x590ab4 | — |
| block_3 | BlockNode | B3 | 0x590abc | — |
| block_4 | BlockNode | B4 | 0x590adc | — |
| block_5 | BlockNode | B5 | 0x590acc | — |
| block_6 | BlockNode | B6 | 0x590ad0 | — |
| stmt_0 | StmtNode | load | 0x590a84 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x590a84 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_4 | StmtNode | call | 0x590a9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000001b, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x590a9c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x590aa4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x590aa4 | 5 |
| expr_11 | ExprNode | None (ram, 0x590acc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x590aa8 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x590aa8 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x590ab0 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x590ab0 | 9 |
| expr_19 | ExprNode | None (ram, 0x590acc, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | load | 0x590ab4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x590ab4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x45, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x590ab8 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x590ab8 | 13 |
| expr_27 | ExprNode | None (ram, 0x590acc, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x590abc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x590abc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x590ac8 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (const, 0x40a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x590ac8 | 17 |
| expr_35 | ExprNode | None (ram, 0x590adc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x590acc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x590ad0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | return | 0x590ad8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x590ad8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | load | 0x590adc | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x590adc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x52, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x590ae0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x590ae8 | 25 |
| expr_51 | ExprNode | None (ram, 0x590ad0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x590a84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x590a84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 2 | 0x590a9c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000001b, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000001b, 8), (unique, 0x4a500, 2), ... | inferred |
| 3 | 0x590a9c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x590aa4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x590aa4 | if ((unique, 0x31500, 1)) goto (ram, 0x590acc, 1) |  | (ram, 0x590acc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x590aa8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x590aa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 8 | 0x590ab0 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 9 | 0x590ab0 | if ((unique, 0x2800, 1)) goto (ram, 0x590acc, 1) |  | (ram, 0x590acc, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x590ab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x590ab4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x45, 8) | inferred |
| 12 | 0x590ab8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x590ab8 | if ((unique, 0x31300, 1)) goto (ram, 0x590acc, 1) |  | (ram, 0x590acc, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x590abc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x590abc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 16 | 0x590ac8 | (unique, 0x2b00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40a00000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x590ac8 | if ((unique, 0x2b00, 1)) goto (ram, 0x590adc, 1) |  | (ram, 0x590adc, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x590acc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x590ad0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 20 | 0x590ad8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x590ad8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x590adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x590adc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x52, 8) | inferred |
| 24 | 0x590ae0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x590ae8 | branch((ram, 0x590ad0, 1)) |  | (ram, 0x590ad0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x590a78\n0x590aa4"]
    BB1["Block 1\n0x590aa8\n0x590ab0"]
    BB2["Block 2\n0x590ab4\n0x590ab8"]
    BB3["Block 3\n0x590abc\n0x590ac8"]
    BB4["Block 4\n0x590adc\n0x590ae8"]
    BB5["Block 5\n0x590acc\n0x590acc"]
    BB6["Block 6\n0x590ad0\n0x590ad8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590a78 | 0x590aa4 | 0 | 2 |
| 1 | 0x590aa8 | 0x590ab0 | 1 | 2 |
| 2 | 0x590ab4 | 0x590ab8 | 1 | 2 |
| 3 | 0x590abc | 0x590ac8 | 1 | 2 |
| 4 | 0x590adc | 0x590ae8 | 1 | 1 |
| 5 | 0x590acc | 0x590acc | 4 | 1 |
| 6 | 0x590ad0 | 0x590ad8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x590a78\n0x590aa7"]
    BB1["Block 1\n0x590aa8\n0x590ab3"]
    BB2["Block 2\n0x590ab4\n0x590abb"]
    BB3["Block 3\n0x590abc\n0x590acb"]
    BB4["Block 4\n0x590acc\n0x590acf"]
    BB5["Block 5\n0x590ad0\n0x590adb"]
    BB6["Block 6\n0x590adc\n0x590aeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x590a78 | 0x590aa7 | 12 |
| 1 | 0x590aa8 | 0x590ab3 | 3 |
| 2 | 0x590ab4 | 0x590abb | 2 |
| 3 | 0x590abc | 0x590acb | 4 |
| 4 | 0x590acc | 0x590acf | 1 |
| 5 | 0x590ad0 | 0x590adb | 3 |
| 6 | 0x590adc | 0x590aeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAccInhibited["IsAccInhibited"]
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    IsAccInhibited -->|"call"| IsSoundBankLoaded_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x590a9c` | No | Yes | IsSoundBankLoaded |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771b8` | — | — | INDIRECTION | No | Yes |
| `0x8ca400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::IsAccInhibited | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
