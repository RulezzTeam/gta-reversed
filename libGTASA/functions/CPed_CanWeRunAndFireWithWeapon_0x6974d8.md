# Function: `CanWeRunAndFireWithWeapon`

> **Qualified Name:** `CPed::CanWeRunAndFireWithWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6974d8` |
| **Signature** | `bool CanWeRunAndFireWithWeapon(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6974d8` .. `0x697517` |

## Function Metadata

**Comment:**

Ped.cpp:2126
DWARF DIE: d518e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanWeRunAndFireWithWeapon(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6974d8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool CanWeRunAndFireWithWeapon(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x69be58 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2126
   DWARF DIE: d518e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanWeRunAndFireWithWeapon(CPed * this) */

bool __thiscall CPed::CanWeRunAndFireWithWeapon(CPed *this)

{
  eWeaponType weaponType;
  int8 nSkillLevel;
  CWeaponInfo *pCVar1;
  
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  weaponType = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
                    /* Begin: inline int8 GetWeaponSkill(CPed * this) */
  nSkillLevel = GetWeaponSkill(this,weaponType);
  pCVar1 = CWeaponInfo::GetWeaponInfo(weaponType,nSkillLevel);
                    /* Begin: inline bool IsWeaponFlagSet(CWeaponInfo * this, uint32 flag) */
  return (bool)((byte)pCVar1->m_nFlags >> 1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6974e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6974e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6974e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6974ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 4 | `0x6974ec` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6974ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6974ec` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6974f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 8 | `0x697500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 9 | `0x697504` | **LOAD** | `(unique, 0x1000005e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x697504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x697504` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x69750c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000062, 1)` | Direct copy/assignment of a value |
| 13 | `0x69750c` | **INT_RIGHT** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x69750c` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x10000016, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x69750c` | **CAST** | `(unique, 0x10000062, 1)` | `(unique, 0x1000001c, 1)` | Type cast without changing bit representation |
| 16 | `0x697514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 114 | 82 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 36 | 116 | 80 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 32 | 36 | 4 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 28 | 36 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6974d8 | — |
| stmt_0 | StmtNode | load | 0x6974e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6974e4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6974e4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6974ec | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6974ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6974ec | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6974ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6974f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_16 | StmtNode | call | 0x697500 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_18 | StmtNode | load | 0x697504 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x697504 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x697504 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000005e, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69750c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (unique, 0x10000062, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x69750c | 13 |
| expr_27 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69750c | 14 |
| expr_29 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x10000016, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69750c | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 1) (unique, 0x1000001c, 1) | — | — |
| stmt_32 | StmtNode | return | 0x697514 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6974e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6974e4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6974e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6974ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 4 | 0x6974ec | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 5 | 0x6974ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6974ec | (unique, 0x10000056, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6974f4 | (register, 0x4000, 1) = (ram, 0x69be58, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 8 | 0x697500 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 9 | 0x697504 | (unique, 0x1000005e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x697504 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x697504 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000005e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000005e, 4), (const, 0x0, 4) | inferred |
| 12 | 0x69750c | (register, 0x4000, 1) = copy((unique, 0x10000062, 1)) | (register, 0x4000, 1) | (unique, 0x10000062, 1) | inferred |
| 13 | 0x69750c | (unique, 0x10000016, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x69750c | (unique, 0x1000001c, 1) = int_and((unique, 0x10000016, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x10000016, 1), (const, 0x1, 1) | inferred |
| 15 | 0x69750c | (unique, 0x10000062, 1) = cast((unique, 0x1000001c, 1)) | (unique, 0x10000062, 1) | (unique, 0x1000001c, 1) | inferred |
| 16 | 0x697514 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6974d8\n0x697514"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6974d8 | 0x697514 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6974d8\n0x697517"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6974d8 | 0x697517 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69be58, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanWeRunAndFireWithWeapon["CanWeRunAndFireWithWeapon"]
    CanWeRunAndFireWithWeapon_caller["CanWeRunAndFireWithWeapon"]
    CanWeRunAndFireWithWeapon_caller --> CanWeRunAndFireWithWeapon
    GetWeaponSkill_callee["GetWeaponSkill"]
    CanWeRunAndFireWithWeapon -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CanWeRunAndFireWithWeapon -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanWeRunAndFireWithWeapon` | `CPed` | `0x32dc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x69be58` | `0x6974f4` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x697500` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947eb0` | — | — | DATA | No | Yes |
| `0x32dc0c` | CPed::CanWeRunAndFireWithWeapon | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cbb0` | — | — | INDIRECTION | No | Yes |
| `0x8e23a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::CanWeRunAndFireWithWeapon | CPed | WRITE | Yes | Yes |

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
