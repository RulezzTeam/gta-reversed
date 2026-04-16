# Function: `AddAudioEvent`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57262c` |
| **Signature** | `void AddAudioEvent(CAEGlobalWeaponAudioEntity * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x57262c` .. `0x57268b` |

## Function Metadata

**Comment:**

AEGlobalWeaponAudioEntity.cpp:50
DWARF DIE: 8a222b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddAudioEvent(CAEGlobalWeaponAudioEntity * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57262c
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void AddAudioEvent(CAEGlobalWeaponAudioEntity * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeaponFire @ 0x31ac10 | CAEWeaponAudioEntity
 * CALLEE: WeaponReload @ 0x32b780 | CAEWeaponAudioEntity
 * CALLEE: ProjectileFire @ 0x57268c | CAEGlobalWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEGlobalWeaponAudioEntity.cpp:50
   DWARF DIE: 8a222b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddAudioEvent(CAEGlobalWeaponAudioEntity * this, tAudioEvent
   AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical) */

void __thiscall
CAEGlobalWeaponAudioEntity::AddAudioEvent
          (CAEGlobalWeaponAudioEntity *this,tAudioEvent AudioEvent,eWeaponType WeaponType,
          CPhysical *pParentPhysical)

{
  if (pParentPhysical != (CPhysical *)0x0) {
    switch(AudioEvent) {
    case 0x91:
    case 0x95:
      CAEWeaponAudioEntity::WeaponFire
                (&this->super_CAEWeaponAudioEntity,WeaponType,pParentPhysical,AudioEvent);
      return;
    case 0x92:
    case 0x93:
      CAEWeaponAudioEntity::WeaponReload
                (&this->super_CAEWeaponAudioEntity,WeaponType,pParentPhysical,AudioEvent);
      return;
    case 0x94:
      ProjectileFire(this,WeaponType,pParentPhysical,0x94);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x572634` | **CBRANCH** | `` | `(ram, 0x572668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x572654` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x572664` | **CALL** | `` | `(ram, 0x31ac10, 8), (unique, 0x1000002d, 8), (register, 0x4010, 4), (...` | Direct function call |
| 4 | `0x572664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x572664` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x572668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x572678` | **CALL** | `` | `(ram, 0x32b780, 8), (unique, 0x10000025, 8), (register, 0x4010, 4), (...` | Direct function call |
| 8 | `0x572678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x572678` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x572688` | **CALL** | `` | `(ram, 0x57268c, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 11 | `0x572688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 41 | 57 | 16 |
| pParentPhysical | (register, 0x4018, 8) | ? | — | 2 | 57 | 55 |
| WeaponType | (register, 0x4010, 4) | ? | — | 47 | 57 | 10 |
| this | (register, 0x4000, 8) | ? | — | 52 | 158 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| this | CAEGlobalWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57262c | — |
| block_1 | BlockNode | B1 | 0x572638 | — |
| block_2 | BlockNode | B2 | 0x57267c | — |
| block_3 | BlockNode | B3 | 0x57266c | — |
| block_4 | BlockNode | B4 | 0x572658 | — |
| block_5 | BlockNode | B5 | 0x572668 | — |
| stmt_0 | StmtNode | assignment | 0x572634 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x572634 | 1 |
| expr_3 | ExprNode | None (ram, 0x572668, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x572654 | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | call | 0x572664 | 3 |
| expr_7 | ExprNode | None (ram, 0x31ac10, 8), (unique, 0x1000002d, 8), (register, 0x4010, 4), (reg... | — | — |
| stmt_8 | StmtNode | return | 0x572664 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x572664 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x572668 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x572678 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b780, 8), (unique, 0x10000025, 8), (register, 0x4010, 4), (reg... | — | — |
| stmt_16 | StmtNode | return | 0x572678 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x572678 | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x572688 | 10 |
| expr_21 | ExprNode | None (ram, 0x57268c, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_22 | StmtNode | return | 0x572688 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x572634 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x572634 | if ((unique, 0x31600, 1)) goto (ram, 0x572668, 1) |  | (ram, 0x572668, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x572654 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 3 | 0x572664 | (ram, 0x31ac10, 8)((unique, 0x1000002d, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4008, 4)) |  | (ram, 0x31ac10, 8), (unique, 0x1000002d, 8), (register, 0x4010, 4),... | inferred |
| 4 | 0x572664 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x572664 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x572668 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x572678 | (ram, 0x32b780, 8)((unique, 0x10000025, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4008, 4)) |  | (ram, 0x32b780, 8), (unique, 0x10000025, 8), (register, 0x4010, 4),... | inferred |
| 8 | 0x572678 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x572678 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x572688 | (ram, 0x57268c, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 8), (const, 0x94, 4)) |  | (ram, 0x57268c, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 11 | 0x572688 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x57262c\n0x572634"]
    BB1["Block 1\n0x572638\n0x572654"]
    BB2["Block 2\n0x57267c\n0x572688"]
    BB3["Block 3\n0x57266c\n0x572678"]
    BB4["Block 4\n0x572658\n0x572664"]
    BB5["Block 5\n0x572668\n0x572668"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57262c | 0x572634 | 0 | 2 |
| 1 | 0x572638 | 0x572654 | 1 | 4 |
| 2 | 0x57267c | 0x572688 | 1 | 0 |
| 3 | 0x57266c | 0x572678 | 1 | 0 |
| 4 | 0x572658 | 0x572664 | 1 | 0 |
| 5 | 0x572668 | 0x572668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x57262c\n0x572637"]
    BB1["Block 1\n0x572638\n0x572643"]
    BB2["Block 2\n0x572644\n0x572653"]
    BB3["Block 3\n0x572654\n0x572657"]
    BB4["Block 4\n0x572658\n0x572667"]
    BB5["Block 5\n0x572668\n0x57266b"]
    BB6["Block 6\n0x57266c\n0x57267b"]
    BB7["Block 7\n0x57267c\n0x57268b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57262c | 0x572637 | 3 |
| 1 | 0x572638 | 0x572643 | 3 |
| 2 | 0x572644 | 0x572653 | 4 |
| 3 | 0x572654 | 0x572657 | 1 |
| 4 | 0x572658 | 0x572667 | 4 |
| 5 | 0x572668 | 0x57266b | 1 |
| 6 | 0x57266c | 0x57267b | 4 |
| 7 | 0x57267c | 0x57268b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 4 | 0..3 | 4, 3, 2, 5 | out_edges=4 |
| indirect_branch | 1 | 0x572654 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | this | CAEGlobalWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b780, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x57268c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    WeaponFire_callee["WeaponFire"]
    AddAudioEvent -->|"call"| WeaponFire_callee
    WeaponReload_callee["WeaponReload"]
    AddAudioEvent -->|"call"| WeaponReload_callee
    ProjectileFire_callee["ProjectileFire"]
    AddAudioEvent -->|"call"| ProjectileFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEGlobalWeaponAudioEntity` | `0x31f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x31ac10` | `0x572664` | No | Yes | WeaponFire |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x32b780` | `0x572678` | No | Yes | WeaponReload |
| `ProjectileFire` | `CAEGlobalWeaponAudioEntity` | `0x57268c` | `0x572688` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d88` | — | — | DATA | No | Yes |
| `0x31f9bc` | CAEGlobalWeaponAudioEntity::AddAudioEvent | CAEGlobalWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8766a8` | — | — | INDIRECTION | No | Yes |
| `0x8c7730` | — | — | DATA | No | Yes |

## Class Context: `CAEGlobalWeaponAudioEntity`

```mermaid
classDiagram
    class CAEGlobalWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        CPhysical * m_pGunFirePhysical
        int8 m_nLastMissileFrequencyIndex
        undefined ?
        undefined ?
        AddAudioEvent()
        ServiceAmbientGunFire()
        AddAudioEvent()
        ProjectileFire()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f610`
