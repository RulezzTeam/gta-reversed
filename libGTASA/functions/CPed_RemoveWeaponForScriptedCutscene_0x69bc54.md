# Function: `RemoveWeaponForScriptedCutscene`

> **Qualified Name:** `CPed::RemoveWeaponForScriptedCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bc54` |
| **Signature** | `void RemoveWeaponForScriptedCutscene(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x69bc54` .. `0x69bc6b` |

## Function Metadata

**Comment:**

Ped.cpp:6822
DWARF DIE: d56d3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveWeaponForScriptedCutscene(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bc54
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveWeaponForScriptedCutscene(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6822
   DWARF DIE: d56d3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveWeaponForScriptedCutscene(CPed * this) */

void __thiscall CPed::RemoveWeaponForScriptedCutscene(CPed *this)

{
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  this->m_eStoredWeapon = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
  SetCurrentWeapon(this,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bc54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x69bc54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x69bc54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69bc60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 4 | `0x69bc60` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69bc60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x69bc60` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69bc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x69bc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69bc68` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x69bc68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 38 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bc54 | — |
| stmt_0 | StmtNode | load | 0x69bc54 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bc54 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bc54 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x69bc60 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69bc60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69bc60 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x69bc60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x69bc64 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69bc64 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x69bc68 | 9 |
| expr_19 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | return | 0x69bc68 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bc54 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x69bc54 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x69bc54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x69bc60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 4 | 0x69bc60 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 5 | 0x69bc60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x69bc60 | (unique, 0x10000041, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69bc64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x69bc64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 9 | 0x69bc68 | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x69bc68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69bc54\n0x69bc68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bc54 | 0x69bc68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69bc54\n0x69bc6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bc54 | 0x69bc6b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWeaponForScriptedCutscene["RemoveWeaponForScriptedCutscene"]
    RemoveWeaponForScriptedCutscene_caller["RemoveWeaponForScriptedCutscene"]
    RemoveWeaponForScriptedCutscene_caller --> RemoveWeaponForScriptedCutscene
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    RemoveWeaponForScriptedCutscene -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveWeaponForScriptedCutscene` | `CPed` | `0x3216e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69bc68` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c20` | — | — | DATA | No | Yes |
| `0x3216ec` | CPed::RemoveWeaponForScriptedCutscene | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd08` | — | — | INDIRECTION | No | Yes |
| `0x8e2998` | — | — | DATA | No | Yes |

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
