# Function: `SayJacking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713070` |
| **Signature** | `Bool8 SayJacking(CPed * pJacker, CPed * pJackee, CVehicle * pVehicle, UInt32 StartTimeDelay)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x713070` .. `0x71310f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6249
DWARF DIE: f2a125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713070
 * Signature: Bool8 SayJacking(CPed * pJacker, CPed * pJackee, CVehicle * pVehicle, UInt32 StartTimeDelay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleTypeForAudio @ 0x322e30 | CAEVehicleAudioEntity
 * CALLEE: IsPedFemaleForAudio @ 0x32b7d0 | CAEPedSpeechAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6249
   DWARF DIE: f2a125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 SayJacking(CPed *pJacker,CPed *pJackee,CVehicle *pVehicle,UInt32 StartTimeDelay)

{
  Bool8 BVar1;
  Int16 IVar2;
  UInt16 Phrase;
  
                    /* Unresolved local var: Int16 nSpeechVariant@[???] */
  IVar2 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(&pVehicle->m_VehicleAudioEntity);
  if (IVar2 == 1) {
    Phrase = 0x79;
  }
  else {
    IVar2 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(&pVehicle->m_VehicleAudioEntity);
    if (IVar2 == 0) {
      BVar1 = CAEPedSpeechAudioEntity::IsPedFemaleForAudio(&pJackee->m_PedSpeechAudioEntity);
      Phrase = 0x7a;
      if (BVar1 == '\0') {
        Phrase = 0x7b;
      }
    }
    else {
      Phrase = 0x7c;
    }
  }
  IVar2 = CPed::Say(pJacker,Phrase,StartTimeDelay,1.0,'\0','\0','\0');
  return IVar2 != -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x713094` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x71309c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3 | `0x7130a0` | **CBRANCH** | `` | `(ram, 0x7130ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7130a4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x79, 2)` | Direct copy/assignment of a value |
| 5 | `0x7130a8` | **BRANCH** | `` | `(ram, 0x7130d8, 1)` | Unconditional jump to target address |
| 6 | `0x7130b0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x7130b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 8 | `0x7130b8` | **CBRANCH** | `` | `(ram, 0x7130c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7130bc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 10 | `0x7130c0` | **BRANCH** | `` | `(ram, 0x7130d8, 1)` | Unconditional jump to target address |
| 11 | `0x7130c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7130c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b7d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x7130cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x7130d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7130d4` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x7b, 2)` | Direct copy/assignment of a value |
| 16 | `0x7130d4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7a, 2)` | Direct copy/assignment of a value |
| 17 | `0x7130d8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7130f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 19 | `0x713100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 20 | `0x71310c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x71310c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Phrase | (unique, 0x34700, 2) | ? | — | 346 | 354 | 8 |
| Phrase | (register, 0x4008, 2) | ? | — | 68 | 346 | 278 |
| Phrase | (register, 0x4008, 2) | ? | — | 343 | 346 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 344 | 346 | 2 |
| Phrase | (register, 0x4040, 2) | ? | — | 346 | 355 | 9 |
| pJacker | (register, 0x4000, 8) | ? | — | 68 | 68 | 0 |
| pVehicle | (register, 0x4010, 8) | ? | — | 356 | 356 | 0 |
| pJackee | (register, 0x4008, 8) | ? | — | 357 | 357 | 0 |
| StartTimeDelay | (register, 0x4018, 4) | ? | — | 68 | 68 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 37 | 45 | 8 |
| IVar2 | (register, 0x4000, 2) | ? | — | 109 | 112 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 68 | 90 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pJacker | CPed * | 1 |
| pVehicle | CVehicle * | 1 |
| pJackee | CPed * | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x7130d8 | CALL@0x7130f0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 22

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713070 | — |
| block_1 | BlockNode | B1 | 0x7130ac | — |
| block_2 | BlockNode | B2 | 0x7130c4 | — |
| block_3 | BlockNode | B3 | 0x7130d4 | — |
| block_4 | BlockNode | B4 | 0x7130bc | — |
| block_5 | BlockNode | B5 | 0x7130a4 | — |
| block_6 | BlockNode | B6 | 0x7130d8 | — |
| stmt_0 | StmtNode | assignment | 0x713080 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x198, 8) | — | — |
| stmt_2 | StmtNode | call | 0x713094 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71309c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x7130a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7130ac, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7130a4 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 2) (const, 0x79, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7130a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7130d8, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7130b0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7130b8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7130b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x7130c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7130bc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 2) (const, 0x7c, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7130c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7130d8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7130c4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x340, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7130c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7130cc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7130d4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7130d4 | 15 |
| expr_31 | ExprNode | (unique, 0x34700, 2) (const, 0x7b, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7130d4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 2) (const, 0x7a, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7130d8 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_36 | StmtNode | call | 0x7130f0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x713100 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | return | 0x71310c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71310c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713080 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x198, 8) | inferred |
| 1 | 0x713094 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x71309c | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 3 | 0x7130a0 | if ((register, 0x108, 1)) goto (ram, 0x7130ac, 1) |  | (ram, 0x7130ac, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7130a4 | (register, 0x4008, 2) = copy((const, 0x79, 2)) | (register, 0x4008, 2) | (const, 0x79, 2) | inferred |
| 5 | 0x7130a8 | branch((ram, 0x7130d8, 1)) |  | (ram, 0x7130d8, 1) | inferred |
| 6 | 0x7130b0 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7130b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 8 | 0x7130b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7130c4, 1) |  | (ram, 0x7130c4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7130bc | (register, 0x4008, 2) = copy((const, 0x7c, 2)) | (register, 0x4008, 2) | (const, 0x7c, 2) | inferred |
| 10 | 0x7130c0 | branch((ram, 0x7130d8, 1)) |  | (ram, 0x7130d8, 1) | inferred |
| 11 | 0x7130c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x340, 8) | inferred |
| 12 | 0x7130c8 | (register, 0x4000, 1) = (ram, 0x32b7d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7130cc | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7130d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7130d4 | (unique, 0x34700, 2) = copy((const, 0x7b, 2)) | (unique, 0x34700, 2) | (const, 0x7b, 2) | inferred |
| 16 | 0x7130d4 | (register, 0x4040, 2) = copy((const, 0x7a, 2)) | (register, 0x4040, 2) | (const, 0x7a, 2) | inferred |
| 17 | 0x7130d8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2)... | inferred |
| 18 | 0x7130f0 | (register, 0x4000, 2) = (ram, 0x325d10, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4018, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 19 | 0x713100 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 20 | 0x71310c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x71310c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x713070\n0x7130a0"]
    BB1["Block 1\n0x7130ac\n0x7130b8"]
    BB2["Block 2\n0x7130c4\n0x7130d4"]
    BB3["Block 3\n0x7130d4\n0x7130d4"]
    BB4["Block 4\n0x7130bc\n0x7130c0"]
    BB5["Block 5\n0x7130a4\n0x7130a8"]
    BB6["Block 6\n0x7130d8\n0x71310c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713070 | 0x7130a0 | 0 | 2 |
| 1 | 0x7130ac | 0x7130b8 | 1 | 2 |
| 2 | 0x7130c4 | 0x7130d4 | 1 | 2 |
| 3 | 0x7130d4 | 0x7130d4 | 1 | 1 |
| 4 | 0x7130bc | 0x7130c0 | 1 | 1 |
| 5 | 0x7130a4 | 0x7130a8 | 1 | 1 |
| 6 | 0x7130d8 | 0x71310c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x713070\n0x7130a3"]
    BB1["Block 1\n0x7130a4\n0x7130ab"]
    BB2["Block 2\n0x7130ac\n0x7130bb"]
    BB3["Block 3\n0x7130bc\n0x7130c3"]
    BB4["Block 4\n0x7130c4\n0x7130d7"]
    BB5["Block 5\n0x7130d8\n0x71310f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713070 | 0x7130a3 | 13 |
| 1 | 0x7130a4 | 0x7130ab | 2 |
| 2 | 0x7130ac | 0x7130bb | 4 |
| 3 | 0x7130bc | 0x7130c3 | 2 |
| 4 | 0x7130c4 | 0x7130d7 | 5 |
| 5 | 0x7130d8 | 0x71310f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pJacker | CPed * |
| parameter | pVehicle | CVehicle * |
| parameter | pJackee | CPed * |
| parameter | StartTimeDelay | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x32b7d0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SayJacking["SayJacking"]
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    SayJacking -->|"call"| GetVehicleTypeForAudio_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    SayJacking -->|"call"| GetVehicleTypeForAudio_callee
    IsPedFemaleForAudio_callee["IsPedFemaleForAudio"]
    SayJacking -->|"call"| IsPedFemaleForAudio_callee
    Say_callee["Say"]
    SayJacking -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x713094` | No | Yes | GetVehicleTypeForAudio |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x7130b0` | No | Yes | GetVehicleTypeForAudio |
| `IsPedFemaleForAudio` | `CAEPedSpeechAudioEntity` | `0x32b7d0` | `0x7130c8` | No | Yes | IsPedFemaleForAudio |
| `Say` | `CPed` | `0x325d10` | `0x7130f0` | No | Yes | Say |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812a8` | — | — | INDIRECTION | No | Yes |
| `0x8f45e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SayJacking | — | WRITE | Yes | Yes |
