# Function: `ComputeEventSourceType`

> **Qualified Name:** `CEventSource::ComputeEventSourceType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550048` |
| **Signature** | `int ComputeEventSourceType(CEvent * event, CPed * pedActedOnByEvent)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSource` |
| **Class** | `CEventSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x550048` .. `0x5500cf` |

## Function Metadata

**Comment:**

EventSources.cpp:9
DWARF DIE: 7cdb72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x550048
 * Qualified namespace: CEventSource
 * Class / struct (namespace): CEventSource
 * Signature: int ComputeEventSourceType(CEvent * event, CPed * pedActedOnByEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsThreatenedBy @ 0x326050 | CPedIntelligence
 * CALLEE: IsFriendlyWith @ 0x326fb0 | CPedIntelligence
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventSources.cpp:9
   DWARF DIE: 7cdb72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CEventSource::ComputeEventSourceType(CEvent *event,CPed *pedActedOnByEvent)

{
  bool bVar1;
  uint uVar2;
  CPedIntelligence *this;
  CPed *otherPed;
  
                    /* Unresolved local var: int iSourceType@[???]
                       Unresolved local var: CEntity * pEntityCreatedEvent@[???] */
  uVar2 = (*event->_vptr_CEvent[0xb])();
  otherPed = (CPed *)(ulong)uVar2;
  if (otherPed != (CPed *)0x0) {
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((byte)(otherPed->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pPedCreatedEvent@[???]
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???] */
      this = pedActedOnByEvent->m_pPedIntelligence;
      bVar1 = CPedIntelligence::IsThreatenedBy(this,otherPed);
      if (bVar1) {
        uVar2 = 3;
      }
      else {
        bVar1 = CPedIntelligence::IsFriendlyWith(this,otherPed);
        if (bVar1) {
          uVar2 = 2;
        }
        else {
          bVar1 = CPed::IsPlayer(otherPed);
          uVar2 = (uint)bVar1;
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x550054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x550054` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55005c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55005c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x550060` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x550060` | **INT_ZEXT** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x550060` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 7 | `0x550068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x550068` | **CBRANCH** | `` | `(ram, 0x5500c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55006c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x55006c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55006c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55006c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x550070` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000071, 1), (const, 0x7, 1)` | Bitwise AND |
| 14 | `0x550070` | **CAST** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x550074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 16 | `0x550078` | **CBRANCH** | `` | `(ram, 0x550098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55007c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x55007c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x550088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326050, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x55008c` | **CBRANCH** | `` | `(ram, 0x5500a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x550090` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 22 | `0x550094` | **BRANCH** | `` | `(ram, 0x5500c4, 1)` | Unconditional jump to target address |
| 23 | `0x550098` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x55009c` | **BRANCH** | `` | `(ram, 0x5500c4, 1)` | Unconditional jump to target address |
| 25 | `0x5500a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x5500ac` | **CBRANCH** | `` | `(ram, 0x5500b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5500b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x5500b4` | **BRANCH** | `` | `(ram, 0x5500c4, 1)` | Unconditional jump to target address |
| 29 | `0x5500bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x5500c0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5500c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5500cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x5500cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 173 | 211 | 38 |
| uVar2 | (register, 0x4000, 4) | ? | — | 26 | 211 | 185 |
| uVar2 | (register, 0x4000, 4) | ? | — | 207 | 211 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 208 | 211 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 209 | 211 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 210 | 211 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 52 | 57 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 85 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 90 | 209 | 119 |
| this | (register, 0x40a0, 8) | ? | — | 48 | 80 | 32 |
| otherPed | (register, 0x4000, 8) | ? | — | 28 | 243 | 215 |
| pedActedOnByEvent | (register, 0x4008, 8) | ? | — | 238 | 238 | 0 |
| event | (register, 0x4000, 8) | ? | — | 235 | 235 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedActedOnByEvent | CPed * | 1 |
| event | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x5500c4 | COPY@0x5500cc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x550048 | — |
| block_1 | BlockNode | B1 | 0x55006c | — |
| block_2 | BlockNode | B2 | 0x550098 | — |
| block_3 | BlockNode | B3 | 0x55007c | — |
| block_4 | BlockNode | B4 | 0x5500a0 | — |
| block_5 | BlockNode | B5 | 0x5500b8 | — |
| block_6 | BlockNode | B6 | 0x5500b0 | — |
| block_7 | BlockNode | B7 | 0x550090 | — |
| block_8 | BlockNode | B8 | 0x5500c4 | — |
| stmt_0 | StmtNode | load | 0x550054 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x550054 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55005c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55005c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x550060 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x550060 | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x550060 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x550068 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x550068 | 8 |
| expr_17 | ExprNode | None (ram, 0x5500c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x55006c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55006c | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55006c | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55006c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x5a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x550070 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000071, 1), (const, 0x7, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x550070 | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x550074 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x550078 | 16 |
| expr_33 | ExprNode | None (ram, 0x550098, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x55007c | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55007c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | call | 0x550088 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x326050, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | branch | 0x55008c | 20 |
| expr_41 | ExprNode | None (ram, 0x5500a0, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x550090 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x550094 | 22 |
| expr_45 | ExprNode | None (ram, 0x5500c4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x550098 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x55009c | 24 |
| expr_49 | ExprNode | None (ram, 0x5500c4, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5500a8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x326fb0, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | branch | 0x5500ac | 26 |
| expr_53 | ExprNode | None (ram, 0x5500b8, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5500b0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5500b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x5500c4, 1) | — | — |
| stmt_58 | StmtNode | call | 0x5500bc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5500c0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5500c4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_64 | StmtNode | return | 0x5500cc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5500cc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x550054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x550054 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55005c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55005c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 4 | 0x550060 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x550060 | (unique, 0x10000069, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000069, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x550060 | (register, 0x4000, 8) = cast((unique, 0x10000069, 8)) | (register, 0x4000, 8) | (unique, 0x10000069, 8) | inferred |
| 7 | 0x550068 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x550068 | if ((unique, 0x31600, 1)) goto (ram, 0x5500c4, 1) |  | (ram, 0x5500c4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x55006c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x55006c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55006c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55006c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x5a, 8) | inferred |
| 13 | 0x550070 | (unique, 0x24300, 1) = int_and((unique, 0x10000071, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000071, 1), (const, 0x7, 1) | inferred |
| 14 | 0x550070 | (unique, 0x10000071, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x550074 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 16 | 0x550078 | if ((register, 0x108, 1)) goto (ram, 0x550098, 1) |  | (ram, 0x550098, 1), (register, 0x108, 1) | inferred |
| 17 | 0x55007c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x55007c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 19 | 0x550088 | (register, 0x4000, 1) = (ram, 0x326050, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326050, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x55008c | if ((register, 0x4000, 1)) goto (ram, 0x5500a0, 1) |  | (ram, 0x5500a0, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x550090 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 22 | 0x550094 | branch((ram, 0x5500c4, 1)) |  | (ram, 0x5500c4, 1) | inferred |
| 23 | 0x550098 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x55009c | branch((ram, 0x5500c4, 1)) |  | (ram, 0x5500c4, 1) | inferred |
| 25 | 0x5500a8 | (register, 0x4000, 1) = (ram, 0x326fb0, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326fb0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x5500ac | if ((register, 0x4000, 1)) goto (ram, 0x5500b8, 1) |  | (ram, 0x5500b8, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5500b0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x5500b4 | branch((ram, 0x5500c4, 1)) |  | (ram, 0x5500c4, 1) | inferred |
| 29 | 0x5500bc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x5500c0 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 31 | 0x5500c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 32 | 0x5500cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x5500cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x550048\n0x550068"]
    BB1["Block 1\n0x55006c\n0x550078"]
    BB2["Block 2\n0x550098\n0x55009c"]
    BB3["Block 3\n0x55007c\n0x55008c"]
    BB4["Block 4\n0x5500a0\n0x5500ac"]
    BB5["Block 5\n0x5500b8\n0x5500c0"]
    BB6["Block 6\n0x5500b0\n0x5500b4"]
    BB7["Block 7\n0x550090\n0x550094"]
    BB8["Block 8\n0x5500c4\n0x5500cc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550048 | 0x550068 | 0 | 2 |
| 1 | 0x55006c | 0x550078 | 1 | 2 |
| 2 | 0x550098 | 0x55009c | 1 | 1 |
| 3 | 0x55007c | 0x55008c | 1 | 2 |
| 4 | 0x5500a0 | 0x5500ac | 1 | 2 |
| 5 | 0x5500b8 | 0x5500c0 | 1 | 1 |
| 6 | 0x5500b0 | 0x5500b4 | 1 | 1 |
| 7 | 0x550090 | 0x550094 | 1 | 1 |
| 8 | 0x5500c4 | 0x5500cc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x550048\n0x55006b"]
    BB1["Block 1\n0x55006c\n0x55007b"]
    BB2["Block 2\n0x55007c\n0x55008f"]
    BB3["Block 3\n0x550090\n0x550097"]
    BB4["Block 4\n0x550098\n0x55009f"]
    BB5["Block 5\n0x5500a0\n0x5500af"]
    BB6["Block 6\n0x5500b0\n0x5500b7"]
    BB7["Block 7\n0x5500b8\n0x5500c3"]
    BB8["Block 8\n0x5500c4\n0x5500cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x550048 | 0x55006b | 9 |
| 1 | 0x55006c | 0x55007b | 4 |
| 2 | 0x55007c | 0x55008f | 5 |
| 3 | 0x550090 | 0x550097 | 2 |
| 4 | 0x550098 | 0x55009f | 2 |
| 5 | 0x5500a0 | 0x5500af | 4 |
| 6 | 0x5500b0 | 0x5500b7 | 2 |
| 7 | 0x5500b8 | 0x5500c3 | 3 |
| 8 | 0x5500c4 | 0x5500cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedActedOnByEvent | CPed * |
| parameter | event | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326050, 8) |
| call_arg | callee: (ram, 0x326fb0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEventSourceType["ComputeEventSourceType"]
    ComputeEventSourceType_caller["ComputeEventSourceType"]
    ComputeEventSourceType_caller --> ComputeEventSourceType
    None_callee[""]
    ComputeEventSourceType --->|"indirect"| None_callee
    IsThreatenedBy_callee["IsThreatenedBy"]
    ComputeEventSourceType -->|"call"| IsThreatenedBy_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    ComputeEventSourceType -->|"call"| IsFriendlyWith_callee
    IsPlayer_callee["IsPlayer"]
    ComputeEventSourceType -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventSourceType` | `CEventSource` | `0x326fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550060` | Yes | No |  |
| `IsThreatenedBy` | `CPedIntelligence` | `0x326050` | `0x550088` | No | Yes | IsThreatenedBy |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x5500a8` | No | Yes | IsFriendlyWith |
| `IsPlayer` | `CPed` | `0x328750` | `0x5500bc` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944880` | — | — | DATA | No | Yes |
| `0x326fac` | CEventSource::ComputeEventSourceType | CEventSource | COMPUTED_CALL | Yes | Yes |
| `0x8750d8` | — | — | INDIRECTION | No | Yes |
| `0x8c21a0` | — | — | DATA | No | Yes |
| `0x54f048` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSource::ComputeEventSourceType | CEventSource | WRITE | Yes | Yes |

## Class Context: `CEventSource`

```mermaid
classDiagram
    class CEventSource {
        undefined ?
        ComputeEventSourceType()
        ComputeEventSourceType()
    }
    note "No inheritance relations found"
```

