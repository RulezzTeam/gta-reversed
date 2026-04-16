# Function: `ResetGunFlashAlpha`

> **Qualified Name:** `CPed::ResetGunFlashAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69be2c` |
| **Signature** | `void ResetGunFlashAlpha(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x69be2c` .. `0x69be57` |

## Function Metadata

**Comment:**

Ped.cpp:6908
DWARF DIE: d56ec5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetGunFlashAlpha(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69be2c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ResetGunFlashAlpha(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6908
   DWARF DIE: d56ec5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetGunFlashAlpha(CPed * this) */

void __thiscall CPed::ResetGunFlashAlpha(CPed *this)

{
  RpAtomic *pAtomic;
  
  if (this->m_pWeaponFlashFrame != (RwFrame *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pFlashAtomic@[???] */
    pAtomic = (RpAtomic *)GetFirstObject(this->m_pWeaponFlashFrame);
    if (pAtomic != (RpAtomic *)0x0) {
      (pAtomic->object).object.flags = '\0';
      CVehicle::SetComponentAtomicAlpha(pAtomic,0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69be2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69be2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69be30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69be30` | **CBRANCH** | `` | `(ram, 0x69be54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69be3c` | **CALL** | `(unique, 0x10000044, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x69be3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 6 | `0x69be44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x69be44` | **CBRANCH** | `` | `(ram, 0x69be54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x69be4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x69be4c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69be4c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69be4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69be50` | **CALL** | `` | `(ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 13 | `0x69be50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x69be54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 66 | 66 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 20 | 72 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69be2c | — |
| block_1 | BlockNode | B1 | 0x69be34 | — |
| block_2 | BlockNode | B2 | 0x69be54 | — |
| block_3 | BlockNode | B3 | 0x69be48 | — |
| stmt_0 | StmtNode | load | 0x69be2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69be2c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69be30 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69be30 | 3 |
| expr_7 | ExprNode | None (ram, 0x69be54, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x69be3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69be3c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000044, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69be44 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x69be44 | 7 |
| expr_15 | ExprNode | None (ram, 0x69be54, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x69be4c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69be4c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69be4c | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69be4c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | call | 0x69be50 | 12 |
| expr_25 | ExprNode | None (ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x69be50 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x69be54 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69be2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69be2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 2 | 0x69be30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69be30 | if ((unique, 0x31600, 1)) goto (ram, 0x69be54, 1) |  | (ram, 0x69be54, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69be3c | (unique, 0x10000044, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x69be3c | (register, 0x4000, 8) = cast((unique, 0x10000044, 8)) | (register, 0x4000, 8) | (unique, 0x10000044, 8) | inferred |
| 6 | 0x69be44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69be44 | if ((unique, 0x31600, 1)) goto (ram, 0x69be54, 1) |  | (ram, 0x69be54, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x69be4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x69be4c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69be4c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69be4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x2, 8) | inferred |
| 12 | 0x69be50 | (ram, 0x3267a0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x3267a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x69be50 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x69be54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69be2c\n0x69be30"]
    BB1["Block 1\n0x69be34\n0x69be44"]
    BB2["Block 2\n0x69be54\n0x69be54"]
    BB3["Block 3\n0x69be48\n0x69be50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69be2c | 0x69be30 | 0 | 2 |
| 1 | 0x69be34 | 0x69be44 | 1 | 2 |
| 2 | 0x69be54 | 0x69be54 | 2 | 0 |
| 3 | 0x69be48 | 0x69be50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69be2c\n0x69be33"]
    BB1["Block 1\n0x69be34\n0x69be47"]
    BB2["Block 2\n0x69be48\n0x69be53"]
    BB3["Block 3\n0x69be54\n0x69be57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69be2c | 0x69be33 | 2 |
| 1 | 0x69be34 | 0x69be47 | 5 |
| 2 | 0x69be48 | 0x69be53 | 3 |
| 3 | 0x69be54 | 0x69be57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetGunFlashAlpha["ResetGunFlashAlpha"]
    ResetGunFlashAlpha_caller["ResetGunFlashAlpha"]
    ResetGunFlashAlpha_caller --> ResetGunFlashAlpha
    GetFirstObject_callee["GetFirstObject"]
    ResetGunFlashAlpha -->|"call"| GetFirstObject_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    ResetGunFlashAlpha -->|"call"| SetComponentAtomicAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetGunFlashAlpha` | `CPed` | `0x31d130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x69be3c` | No | Yes | GetFirstObject |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x69be50` | No | Yes | SetComponentAtomicAlpha |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f948` | — | — | DATA | No | Yes |
| `0x31d13c` | CPed::ResetGunFlashAlpha | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd28` | — | — | INDIRECTION | No | Yes |
| `0x8e2a18` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
