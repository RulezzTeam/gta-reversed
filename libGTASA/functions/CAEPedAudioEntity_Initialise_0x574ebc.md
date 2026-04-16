# Function: `Initialise`

> **Qualified Name:** `CAEPedAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574ebc` |
| **Signature** | `void Initialise(CAEPedAudioEntity * this, CEntity * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x574ebc` .. `0x574ef3` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:399
DWARF DIE: 8af6bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CAEPedAudioEntity * this, CEntity * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x574ebc
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void Initialise(CAEPedAudioEntity * this, CEntity * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:399
   DWARF DIE: 8af6bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CAEPedAudioEntity * this, CEntity * pPed) */

void __thiscall CAEPedAudioEntity::Initialise(CAEPedAudioEntity *this,CEntity *pPed)

{
  this->m_nLastSwimWakeTriggerTimeMs = 0;
  this->m_fCurrentJetPackThrustVolume = -100.0;
  this->m_fCurrentJetPackGasVolume = -100.0;
  this->m_pWindRushSound = (CAESound *)0x0;
  this->m_fCurrentWindRushVolume = -100.0;
  this->m_fCurrentShirtFlapVolume = -100.0;
  this->m_pParentPed = (CPed *)pPed;
  this->m_nLastSwimSplashSoundID = 0;
  this->m_bJetPackOn = '\0';
  this->m_pJetPackThrustSound = (CAESound *)0x0;
  this->m_pJetPackGasSound = (CAESound *)0x0;
  this->m_bInitialised = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x574ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x574ec0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x574ec0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x574ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 4 | `0x574ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 5 | `0x574ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x574ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x574ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 8 | `0x574ed4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x574ed4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x574ed4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x574ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 12 | `0x574edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 13 | `0x574edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x574edc` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x574ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x574ee0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x574ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x574ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x574ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x574ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x574ee8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x574ee8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x574eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x574eec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x574ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 50 | 63 | 13 |
| pPed | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| pPed | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x574ebc | — |
| stmt_0 | StmtNode | store | 0x574ec0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x574ec0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x574ec0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_6 | StmtNode | store | 0x574ec0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x574ec8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x574ec8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x574ed4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x574ed4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x574ed4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x574ed4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x574ed4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x574ed4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x574edc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x574edc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x574edc | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | store | 0x574ee0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x574ee0 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x92, 8) | — | — |
| stmt_34 | StmtNode | store | 0x574ee4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x574ee4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x574ee8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x574ee8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x574ee8 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x574ee8 | 22 |
| expr_45 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x574eec | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x574eec | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_50 | StmtNode | return | 0x574ef0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x574ec0 | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 1 | 0x574ec0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x574ec0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 3 | 0x574ec0 | *((unique, 0x10000058, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0xc2c80000, 4) | exact |
| 4 | 0x574ec8 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 5 | 0x574ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 6 | 0x574ed4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 7 | 0x574ed4 | *((unique, 0x10000060, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0xc2c80000, 4) | exact |
| 8 | 0x574ed4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 9 | 0x574ed4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 10 | 0x574ed4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 11 | 0x574ed4 | *((unique, 0x10000068, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0xc2c80000, 4) | exact |
| 12 | 0x574edc | *((unique, 0xc200, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000070, 8) | exact |
| 13 | 0x574edc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 14 | 0x574edc | (unique, 0x10000070, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x574ee0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 16 | 0x574ee0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x92, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x92, 8) | inferred |
| 17 | 0x574ee4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x574ee4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 19 | 0x574ee8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 20 | 0x574ee8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 21 | 0x574ee8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 22 | 0x574ee8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 23 | 0x574eec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x574eec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 25 | 0x574ef0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x574ebc\n0x574ef0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574ebc | 0x574ef0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x574ebc\n0x574ef3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x574ebc | 0x574ef3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | pPed | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEPedAudioEntity` | `0x323fa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943080` | — | — | DATA | No | Yes |
| `0x323fac` | CAEPedAudioEntity::Initialise | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876720` | — | — | INDIRECTION | No | Yes |
| `0x8c7968` | — | — | DATA | No | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
