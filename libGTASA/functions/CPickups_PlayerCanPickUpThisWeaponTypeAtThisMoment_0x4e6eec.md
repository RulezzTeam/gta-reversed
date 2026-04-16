# Function: `PlayerCanPickUpThisWeaponTypeAtThisMoment`

> **Qualified Name:** `CPickups::PlayerCanPickUpThisWeaponTypeAtThisMoment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6eec` |
| **Signature** | `bool PlayerCanPickUpThisWeaponTypeAtThisMoment(eWeaponType WeaponType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4e6eec` .. `0x4e6f2f` |

## Function Metadata

**Comment:**

pickups.cpp:4739
DWARF DIE: 5c2b10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6eec
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool PlayerCanPickUpThisWeaponTypeAtThisMoment(eWeaponType WeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:4739
   DWARF DIE: 5c2b10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPickups::PlayerCanPickUpThisWeaponTypeAtThisMoment(eWeaponType WeaponType)

{
  CWeaponInfo *pCVar1;
  CPlayerPed *pCVar2;
  CTaskSimpleJetPack *pCVar3;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  pCVar1 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
  if (((byte)pCVar1->m_nFlags >> 1 & 1) == 0) {
    pCVar2 = FindPlayerPed(-1);
    pCVar3 = CPedIntelligence::GetTaskJetPack((pCVar2->super_CPed).m_pPedIntelligence);
    if (pCVar3 != (CTaskSimpleJetPack *)0x0) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6ef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x4e6efc` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4e6efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e6efc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4e6f00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x4e6f00` | **CBRANCH** | `` | `(ram, 0x4e6f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4e6f00` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x4e6f00` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x4e6f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x4e6f0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4e6f0c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e6f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e6f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x4e6f14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4e6f14` | **CBRANCH** | `` | `(ram, 0x4e6f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4e6f20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x4e6f20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x4e6f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x4e6f2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 20 | 93 | 73 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 9 | 92 | 83 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 25 | 1 |
| WeaponType | (register, 0x4000, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6eec | — |
| block_1 | BlockNode | B1 | 0x4e6f04 | — |
| block_2 | BlockNode | B2 | 0x4e6f24 | — |
| block_3 | BlockNode | B3 | 0x4e6f18 | — |
| stmt_0 | StmtNode | call | 0x4e6ef8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4e6efc | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6efc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6efc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000003f, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6f00 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4e6f00 | 5 |
| expr_11 | ExprNode | None (ram, 0x4e6f24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6f00 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6f00 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4e6f08 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4e6f0c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6f0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6f0c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4e6f10 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6f14 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4e6f14 | 14 |
| expr_29 | ExprNode | None (ram, 0x4e6f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | return | 0x4e6f20 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6f20 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4e6f2c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e6f2c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6ef8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 1 | 0x4e6efc | (unique, 0x1000003f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000003f, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4e6efc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4e6efc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000003f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000003f, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4e6f00 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4e6f00 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e6f24, 1) |  | (ram, 0x4e6f24, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x4e6f00 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 7 | 0x4e6f00 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 8 | 0x4e6f08 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x4e6f0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4e6f0c | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4e6f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x538, 8) | inferred |
| 12 | 0x4e6f10 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x4e6f14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4e6f14 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6f24, 1) |  | (ram, 0x4e6f24, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4e6f20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x4e6f20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x4e6f2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x4e6f2c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6eec\n0x4e6f00"]
    BB1["Block 1\n0x4e6f04\n0x4e6f14"]
    BB2["Block 2\n0x4e6f24\n0x4e6f2c"]
    BB3["Block 3\n0x4e6f18\n0x4e6f20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6eec | 0x4e6f00 | 0 | 2 |
| 1 | 0x4e6f04 | 0x4e6f14 | 1 | 2 |
| 2 | 0x4e6f24 | 0x4e6f2c | 2 | 0 |
| 3 | 0x4e6f18 | 0x4e6f20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6eec\n0x4e6f03"]
    BB1["Block 1\n0x4e6f04\n0x4e6f17"]
    BB2["Block 2\n0x4e6f18\n0x4e6f23"]
    BB3["Block 3\n0x4e6f24\n0x4e6f2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6eec | 0x4e6f03 | 6 |
| 1 | 0x4e6f04 | 0x4e6f17 | 5 |
| 2 | 0x4e6f18 | 0x4e6f23 | 3 |
| 3 | 0x4e6f24 | 0x4e6f2f | 3 |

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
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlayerCanPickUpThisWeaponTypeAtThisMoment["PlayerCanPickUpThisWeaponTypeAtThisMoment"]
    GetWeaponInfo_callee["GetWeaponInfo"]
    PlayerCanPickUpThisWeaponTypeAtThisMoment -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlayerCanPickUpThisWeaponTypeAtThisMoment -->|"call"| FindPlayerPed_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    PlayerCanPickUpThisWeaponTypeAtThisMoment -->|"call"| GetTaskJetPack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e6ef8` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e6f08` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x4e6f10` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725e0` | — | — | INDIRECTION | No | Yes |
| `0x8b7868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPickups::PlayerCanPickUpThisWeaponTypeAtThisMoment | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

