# Function: `GetWeaponSkill`

> **Qualified Name:** `CPed::GetWeaponSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697464` |
| **Signature** | `int8 GetWeaponSkill(CPed * this)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x697464` .. `0x697473` |

## Function Metadata

**Comment:**

Ped.cpp:6924
DWARF DIE: d5185c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int8 GetWeaponSkill(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697464
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int8 GetWeaponSkill(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x69be58 | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6924
   DWARF DIE: d5185c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int8 GetWeaponSkill(CPed * this) */

int8 __thiscall CPed::GetWeaponSkill(CPed *this)

{
  int8 iVar1;
  
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  iVar1 = GetWeaponSkill(this,this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697464` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x697464` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x697464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69746c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 4 | `0x69746c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69746c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x69746c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x697470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 8 | `0x697470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x697470` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 14 | 35 | 21 |
| iVar1 | (register, 0x4000, 1) | ? | — | 14 | 23 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697464 | — |
| stmt_0 | StmtNode | load | 0x697464 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697464 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x697464 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x69746c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69746c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69746c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x69746c | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x697470 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_16 | StmtNode | return | 0x697470 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x697470 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697464 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x697464 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x697464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x69746c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 4 | 0x69746c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 5 | 0x69746c | (unique, 0xc000, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x69746c | (unique, 0x10000039, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x697470 | (register, 0x4000, 1) = (ram, 0x69be58, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 8 | 0x697470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x697470 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x697464\n0x697470"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697464 | 0x697470 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x697464\n0x697473"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697464 | 0x697473 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69be58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponSkill["GetWeaponSkill"]
    GetWeaponSkill_caller["GetWeaponSkill"]
    GetWeaponSkill_caller --> GetWeaponSkill
    GetWeaponSkill_callee["GetWeaponSkill"]
    GetWeaponSkill -->|"call"| GetWeaponSkill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x69be58` | `0x697470` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c40` | — | — | DATA | No | Yes |
| `0x32d72c` | CPed::GetWeaponSkill | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cba0` | — | — | INDIRECTION | No | Yes |
| `0x8e2368` | — | — | DATA | No | Yes |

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
