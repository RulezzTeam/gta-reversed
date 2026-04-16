# Function: `AddMember`

> **Qualified Name:** `CPedGroupMembership::AddMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab2fc` |
| **Signature** | `void AddMember(CPedGroupMembership * this, CPed * pPed, int iSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6ab2fc` .. `0x6ab34b` |

## Function Metadata

**Comment:**

PedGroup.cpp:419
DWARF DIE: dad49f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddMember(CPedGroupMembership * this, CPed * pPed, int iSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab2fc
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void AddMember(CPedGroupMembership * this, CPed * pPed, int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:419
   DWARF DIE: dad49f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddMember(CPedGroupMembership * this, CPed * pPed, int iSlot) */

void __thiscall CPedGroupMembership::AddMember(CPedGroupMembership *this,CPed *pPed,int iSlot)

{
  bool bVar1;
  CPed **ppAddress;
  
  ppAddress = this->m_pMembers + iSlot;
  *ppAddress = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  bVar1 = CPed::IsPlayer(*ppAddress);
  if (bVar1) {
    return;
  }
  CPedIntelligence::SetPedDecisionMakerType((*ppAddress)->m_pPedIntelligence,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab308` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6ab30c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x6ab30c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ab30c` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6ab318` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | Direct function call |
| 5 | `0x6ab318` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x6ab318` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 7 | `0x6ab31c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 8 | `0x6ab320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6ab324` | **CBRANCH** | `` | `(ram, 0x6ab334, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ab330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6ab334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 12 | `0x6ab340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6ab340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ab348` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x6ab348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 132 | 104 |
| this | (register, 0x4000, 8) | ? | — | 126 | 126 | 0 |
| iSlot | (register, 0x4010, 4) | ? | — | 16 | 16 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 28 | 133 | 105 |
| bVar1 | (register, 0x4000, 1) | ? | — | 36 | 41 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedGroupMembership * | 1 |
| iSlot | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab2fc | — |
| block_1 | BlockNode | B1 | 0x6ab334 | — |
| block_2 | BlockNode | B2 | 0x6ab328 | — |
| stmt_0 | StmtNode | assignment | 0x6ab308 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6ab30c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab30c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab30c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | call | 0x6ab318 | 4 |
| expr_9 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab318 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ab318 | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ab31c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6ab320 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ab324 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ab334, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x6ab330 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6ab334 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ab340 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab340 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6ab348 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6ab348 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab308 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x6ab30c | *((register, 0x4098, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | exact |
| 2 | 0x6ab30c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6ab30c | (register, 0x4098, 8) = ptradd((unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x1000002c, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab318 | (ram, 0x325aa0, 8)((unique, 0x1000005c, 8), (unique, 0x10000064, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | inferred |
| 5 | 0x6ab318 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x6ab318 | (unique, 0x10000064, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000064, 8) | (register, 0x4098, 8) | inferred |
| 7 | 0x6ab31c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 8 | 0x6ab320 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6ab324 | if ((register, 0x4000, 1)) goto (ram, 0x6ab334, 1) |  | (ram, 0x6ab334, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6ab330 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6ab334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 12 | 0x6ab340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6ab340 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x6ab348 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6ab348 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab2fc\n0x6ab324"]
    BB1["Block 1\n0x6ab334\n0x6ab348"]
    BB2["Block 2\n0x6ab328\n0x6ab330"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab2fc | 0x6ab324 | 0 | 2 |
| 1 | 0x6ab334 | 0x6ab348 | 1 | 0 |
| 2 | 0x6ab328 | 0x6ab330 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab2fc\n0x6ab327"]
    BB1["Block 1\n0x6ab328\n0x6ab333"]
    BB2["Block 2\n0x6ab334\n0x6ab34b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab2fc | 0x6ab327 | 11 |
| 1 | 0x6ab328 | 0x6ab333 | 3 |
| 2 | 0x6ab334 | 0x6ab34b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupMembership * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMember["AddMember"]
    RegisterReference_callee["RegisterReference"]
    AddMember -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    AddMember -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    AddMember -->|"call"| SetPedDecisionMakerType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ab318` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ab320` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6ab348` | No | Yes | SetPedDecisionMakerType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d400` | — | — | INDIRECTION | No | Yes |
| `0x8e45a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupMembership::AddMember | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

