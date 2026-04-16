# Function: `DedicatedUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41428c` |
| **Signature** | `ALvoid DedicatedUpdate(ALeffectState * effect, ALCdevice * device, ALeffectslot * Slot)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x41428c` .. `0x4142df` |

## Function Metadata

**Comment:**

alcDedicated.c:53
DWARF DIE: 2245a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41428c
 * Signature: ALvoid DedicatedUpdate(ALeffectState * effect, ALCdevice * device, ALeffectslot * Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeAngleGains @ 0x411b3c | (global)
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcDedicated.c:53
   DWARF DIE: 2245a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid DedicatedUpdate(ALeffectState *effect,ALCdevice *device,ALeffectslot *Slot)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: ALdedicatedState * state@[DW_OP_reg0(x0)]
                       Unresolved local var: ALsizei s@[???]
                       Unresolved local var: ALfloat Gain@[???] */
  fVar2 = Slot->Gain;
  fVar3 = (Slot->effect).Dedicated.Gain;
  effect[1].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
  effect[1].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
  *(undefined4 *)&effect[2].Destroy = 0;
  effect[1].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
  effect[1].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
  iVar1 = (Slot->effect).type;
  fVar2 = fVar2 * fVar3;
  if (iVar1 == 0x9000) {
    *(float *)((long)&effect[1].DeviceUpdate + 4) = fVar2;
  }
  else if (iVar1 == 0x9001) {
    ComputeAngleGains(device,0.0,0.0,fVar2,(ALfloat *)(effect + 1));
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414294` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x414294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x414298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 3 | `0x414298` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x414298` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x414298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x41429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x41429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x41429c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x41429c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x41429c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x41429c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4142a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4142a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4142a0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4142a0` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 16 | `0x4142a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x4142a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x4142a4` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4142a4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000072, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4142a4` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4142a4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000082, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4142a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 23 | `0x4142a8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4142a8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4142ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 26 | `0x4142b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9000, 4)` | Integer equality comparison (==) |
| 27 | `0x4142b4` | **CBRANCH** | `` | `(ram, 0x4142d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4142bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9001, 4)` | Integer equality comparison (==) |
| 29 | `0x4142c0` | **CBRANCH** | `` | `(ram, 0x4142dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4142d4` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 31 | `0x4142d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4142d4` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x4142d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 34 | `0x4142d8` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4142d8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4142d8` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x4142d8` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 38 | `0x4142d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 39 | `0x4142dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 151 | 162 | 11 |
| device | (register, 0x4008, 8) | ? | — | 71 | 71 | 0 |
| Slot | (register, 0x4010, 8) | ? | — | 147 | 161 | 14 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 50 | 24 |
| fVar2 | (register, 0x5000, 4) | ? | — | 7 | 28 | 21 |
| fVar2 | (register, 0x5040, 4) | ? | — | 28 | 76 | 48 |
| fVar3 | (register, 0x5020, 4) | ? | — | 13 | 28 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| device | ALCdevice * | 1 |
| Slot | ALeffectslot * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41428c | — |
| block_1 | BlockNode | B1 | 0x4142d8 | — |
| block_2 | BlockNode | B2 | 0x4142b8 | — |
| block_3 | BlockNode | B3 | 0x4142dc | — |
| block_4 | BlockNode | B4 | 0x4142c4 | — |
| stmt_0 | StmtNode | load | 0x414294 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x414294 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xe0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x414298 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x414298 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x414298 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x414298 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x90, 8) | — | — |
| stmt_12 | StmtNode | store | 0x41429c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x41429c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41429c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41429c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41429c | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41429c | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4142a0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4142a0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4142a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4142a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4142a4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4142a4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4142a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4142a4 | 19 |
| expr_39 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000072, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4142a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4142a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000082, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4142a8 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4142a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4142a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4142ac | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4142b0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4142b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4142d8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4142bc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9001, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4142c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4142dc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4142d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x411b3c, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_62 | StmtNode | return | 0x4142d4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4142d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4142d8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4142d8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4142d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4142d8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4142d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4142d8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_78 | StmtNode | return | 0x4142dc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x414294 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x414294 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xe0, 8) | inferred |
| 2 | 0x414298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 3 | 0x414298 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x414298 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x414298 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x90, 8) | inferred |
| 6 | 0x41429c | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 7 | 0x41429c | *((unique, 0x1000004a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 8) | exact |
| 8 | 0x41429c | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 9 | 0x41429c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x41429c | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 11 | 0x41429c | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4142a0 | *((unique, 0x100000c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 4) | exact |
| 13 | 0x4142a0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 14 | 0x4142a0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4142a0 | (unique, 0x100000c2, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000006a, 8) | inferred |
| 16 | 0x4142a4 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 17 | 0x4142a4 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 18 | 0x4142a4 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 19 | 0x4142a4 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (unique, 0x10000072, 8), (const, 0x10, 8) | inferred |
| 20 | 0x4142a4 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x4142a4 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x18, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000082, 8), (const, 0x18, 8) | inferred |
| 22 | 0x4142a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 23 | 0x4142a8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4142a8 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4142ac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x4142b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9000, 4) | inferred |
| 27 | 0x4142b4 | if ((register, 0x108, 1)) goto (ram, 0x4142d8, 1) |  | (ram, 0x4142d8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4142bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9001, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9001, 4) | inferred |
| 29 | 0x4142c0 | if ((register, 0x108, 1)) goto (ram, 0x4142dc, 1) |  | (ram, 0x4142dc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4142d4 | (ram, 0x411b3c, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (unique, 0x100000da, 8)) |  | (ram, 0x411b3c, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 31 | 0x4142d4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4142d4 | (unique, 0x100000da, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x4142d8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 34 | 0x4142d8 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 35 | 0x4142d8 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4142d8 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x4, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | exact |
| 37 | 0x4142d8 | (unique, 0x100000ca, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000a2, 8) | inferred |
| 38 | 0x4142d8 | (unique, 0xc000, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8) | inferred |
| 39 | 0x4142dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41428c\n0x4142b4"]
    BB1["Block 1\n0x4142d8\n0x4142d8"]
    BB2["Block 2\n0x4142b8\n0x4142c0"]
    BB3["Block 3\n0x4142dc\n0x4142dc"]
    BB4["Block 4\n0x4142c4\n0x4142d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41428c | 0x4142b4 | 0 | 2 |
| 1 | 0x4142d8 | 0x4142d8 | 1 | 1 |
| 2 | 0x4142b8 | 0x4142c0 | 1 | 2 |
| 3 | 0x4142dc | 0x4142dc | 2 | 0 |
| 4 | 0x4142c4 | 0x4142d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41428c\n0x4142b7"]
    BB1["Block 1\n0x4142b8\n0x4142c3"]
    BB2["Block 2\n0x4142c4\n0x4142d7"]
    BB3["Block 3\n0x4142d8\n0x4142db"]
    BB4["Block 4\n0x4142dc\n0x4142df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41428c | 0x4142b7 | 11 |
| 1 | 0x4142b8 | 0x4142c3 | 3 |
| 2 | 0x4142c4 | 0x4142d7 | 5 |
| 3 | 0x4142d8 | 0x4142db | 1 |
| 4 | 0x4142dc | 0x4142df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | device | ALCdevice * |
| parameter | Slot | ALeffectslot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x411b3c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DedicatedUpdate["DedicatedUpdate"]
    ComputeAngleGains_callee["ComputeAngleGains"]
    DedicatedUpdate -->|"call"| ComputeAngleGains_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeAngleGains` | `—` | `0x411b3c` | `0x4142d4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ca40` | — | — | INDIRECTION | No | Yes |
| `0x89f918` | — | — | DATA | No | Yes |
| `0x3ee034` | DedicatedCreate | — | DATA | No | Yes |
| `0x3ed5f4` | InitializeEffect | — | DATA | No | Yes |
