# Function: `RemovePhoneModel`

> **Qualified Name:** `CTaskComplexUseMobilePhone::RemovePhoneModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8454` |
| **Signature** | `void RemovePhoneModel(CTaskComplexUseMobilePhone * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f8454` .. `0x6f849b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5931
DWARF DIE: ee3d74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemovePhoneModel(CTaskComplexUseMobilePhone * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8454
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: void RemovePhoneModel(CTaskComplexUseMobilePhone * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWeaponModel @ 0x32caa0 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5931
   DWARF DIE: ee3d74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemovePhoneModel(CTaskComplexUseMobilePhone * this, CPed * pPed)
    */

void __thiscall
CTaskComplexUseMobilePhone::RemovePhoneModel(CTaskComplexUseMobilePhone *this,CPed *pPed)

{
  CPed::RemoveWeaponModel(pPed,0x14a);
  CPed::SetCurrentWeapon(pPed,pPed->m_eStoredWeapon);
  pPed->m_eStoredWeapon = WEAPONTYPE_UNIDENTIFIED;
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
    pPed->m_pPlayerData->m_bDontAllowWeaponChange = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f846c` | **CALL** | `` | `(ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4)` | Direct function call |
| 1 | `0x6f8470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6f8470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f8478` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x6f847c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f847c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f8484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 7 | `0x6f8484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f8488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f8488` | **CBRANCH** | `` | `(ram, 0x6f8490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f848c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6f848c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f8498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 20 | 88 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8454 | — |
| block_1 | BlockNode | B1 | 0x6f848c | — |
| block_2 | BlockNode | B2 | 0x6f8490 | — |
| stmt_0 | StmtNode | call | 0x6f846c | 0 |
| expr_1 | ExprNode | None (ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6f8470 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f8470 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6f8478 | 3 |
| expr_7 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6f847c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f847c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f8484 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8484 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8488 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f8488 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f8490, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6f848c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f848c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f8498 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f846c | (ram, 0x32caa0, 8)((register, 0x4008, 8), (const, 0x14a, 4)) |  | (ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | inferred |
| 1 | 0x6f8470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6f8470 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 3 | 0x6f8478 | (ram, 0x320d90, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x6f847c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f847c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 6 | 0x6f8484 | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 7 | 0x6f8484 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 8 | 0x6f8488 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f8488 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8490, 1) |  | (ram, 0x6f8490, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f848c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x6f848c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 12 | 0x6f8498 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8454\n0x6f8488"]
    BB1["Block 1\n0x6f848c\n0x6f848c"]
    BB2["Block 2\n0x6f8490\n0x6f8498"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8454 | 0x6f8488 | 0 | 2 |
| 1 | 0x6f848c | 0x6f848c | 1 | 1 |
| 2 | 0x6f8490 | 0x6f8498 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8454\n0x6f848b"]
    BB1["Block 1\n0x6f848c\n0x6f848f"]
    BB2["Block 2\n0x6f8490\n0x6f849b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8454 | 0x6f848b | 14 |
| 1 | 0x6f848c | 0x6f848f | 1 |
| 2 | 0x6f8490 | 0x6f849b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseMobilePhone * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32caa0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePhoneModel["RemovePhoneModel"]
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    RemovePhoneModel -->|"call"| RemoveWeaponModel_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    RemovePhoneModel -->|"call"| SetCurrentWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` | `0x6f846c` | No | Yes | RemoveWeaponModel |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6f8478` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe78` | — | — | INDIRECTION | No | Yes |
| `0x8ef4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseMobilePhone::RemovePhoneModel | CTaskComplexUseMobilePhone | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
