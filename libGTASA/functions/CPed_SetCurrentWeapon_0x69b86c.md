# Function: `SetCurrentWeapon`

> **Qualified Name:** `CPed::SetCurrentWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b86c` |
| **Signature** | `void SetCurrentWeapon(CPed * this, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x69b86c` .. `0x69b89f` |

## Function Metadata

**Comment:**

Ped.cpp:6604
DWARF DIE: d56821
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCurrentWeapon(CPed * this, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b86c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6604
   DWARF DIE: d56821
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCurrentWeapon(CPed * this, eWeaponType weaponType) */

void __thiscall CPed::SetCurrentWeapon(CPed *this,eWeaponType weaponType)

{
  CWeaponInfo *pCVar1;
  
                    /* Unresolved local var: int weaponSlot@[???] */
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar1 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
  SetCurrentWeapon(this,pCVar1->m_nWeaponSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69b88c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69b88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69b89c` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x69b89c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 21 | 69 | 48 |
| weaponType | (register, 0x4008, 4) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b86c | — |
| stmt_0 | StmtNode | call | 0x69b888 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69b88c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b88c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | call | 0x69b89c | 3 |
| expr_7 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | return | 0x69b89c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b888 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69b88c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69b88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x69b89c | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x69b89c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69b86c\n0x69b89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b86c | 0x69b89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69b86c\n0x69b89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b86c | 0x69b89f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentWeapon["SetCurrentWeapon"]
    SetCurrentWeapon_caller["SetCurrentWeapon"]
    SetCurrentWeapon_caller --> SetCurrentWeapon
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetCurrentWeapon -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    SetCurrentWeapon -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCurrentWeapon` | `CPed` | `0x320d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b888` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69b89c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941778` | — | — | DATA | No | Yes |
| `0x320d9c` | CPed::SetCurrentWeapon | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccd0` | — | — | INDIRECTION | No | Yes |
| `0x8e28b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetCurrentWeapon | CPed | WRITE | Yes | Yes |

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
