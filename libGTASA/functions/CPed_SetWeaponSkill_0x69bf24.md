# Function: `SetWeaponSkill`

> **Qualified Name:** `CPed::SetWeaponSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bf24` |
| **Signature** | `void SetWeaponSkill(CPed * this, eWeaponType weaponType, int8 weaponSkill)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x69bf24` .. `0x69bf37` |

## Function Metadata

**Comment:**

Ped.cpp:6961
DWARF DIE: d56fe1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWeaponSkill(CPed * this, eWeaponType weaponType, int8 weaponSkill)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bf24
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetWeaponSkill(CPed * this, eWeaponType weaponType, int8 weaponSkill)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6961
   DWARF DIE: d56fe1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWeaponSkill(CPed * this, eWeaponType weaponType, int8
   weaponSkill) */

void __thiscall CPed::SetWeaponSkill(CPed *this,eWeaponType weaponType,int8 weaponSkill)

{
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if (1 < (uint)this->m_nPedType) {
    this->m_nWeaponSkill = weaponSkill;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bf24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69bf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69bf28` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000011, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69bf28` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x69bf2c` | **CBRANCH** | `` | `(ram, 0x69bf34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69bf30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 6 | `0x69bf30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69bf34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 37 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | — | — | — |
| weaponSkill | (register, 0x4010, 1) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |
| weaponSkill | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bf24 | — |
| block_1 | BlockNode | B1 | 0x69bf30 | — |
| block_2 | BlockNode | B2 | 0x69bf34 | — |
| stmt_0 | StmtNode | load | 0x69bf24 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bf24 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bf28 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000011, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69bf28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x69bf2c | 4 |
| expr_9 | ExprNode | None (ram, 0x69bf34, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | store | 0x69bf30 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69bf30 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_14 | StmtNode | return | 0x69bf34 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bf24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69bf24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x69bf28 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000011, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000011, 4) | inferred |
| 3 | 0x69bf28 | (unique, 0x10000011, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000011, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x69bf2c | if ((register, 0x105, 1)) goto (ram, 0x69bf34, 1) |  | (ram, 0x69bf34, 1), (register, 0x105, 1) | inferred |
| 5 | 0x69bf30 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 6 | 0x69bf30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 7 | 0x69bf34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69bf24\n0x69bf2c"]
    BB1["Block 1\n0x69bf30\n0x69bf30"]
    BB2["Block 2\n0x69bf34\n0x69bf34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bf24 | 0x69bf2c | 0 | 2 |
| 1 | 0x69bf30 | 0x69bf30 | 1 | 1 |
| 2 | 0x69bf34 | 0x69bf34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69bf24\n0x69bf2f"]
    BB1["Block 1\n0x69bf30\n0x69bf33"]
    BB2["Block 2\n0x69bf34\n0x69bf37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bf24 | 0x69bf2f | 3 |
| 1 | 0x69bf30 | 0x69bf33 | 1 |
| 2 | 0x69bf34 | 0x69bf37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |
| parameter | weaponSkill | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd38` | — | — | INDIRECTION | No | Yes |
| `0x8e2a60` | — | — | DATA | No | Yes |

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
