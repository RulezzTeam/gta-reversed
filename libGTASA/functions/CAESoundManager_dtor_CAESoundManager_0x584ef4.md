# Function: `~CAESoundManager`

> **Qualified Name:** `CAESoundManager::~CAESoundManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584ef4` |
| **Signature** | `void ~CAESoundManager(CAESoundManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x584ef4` .. `0x584f33` |

## Function Metadata

**Comment:**

AESoundManager.h:379
DWARF DIE: 8f4389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAESoundManager(CAESoundManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584ef4
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void ~CAESoundManager(CAESoundManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: CEntity * * | CEntity
 * TYPE: long | long
 */

/* AESoundManager.h:379
   DWARF DIE: 8f4389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAESoundManager(CAESoundManager * this) */

void __thiscall CAESoundManager::~CAESoundManager(CAESoundManager *this)

{
  CEntity **ppAddress;
  CEntity *this_00;
  long lVar1;
  
  lVar1 = 0x9598;
  do {
                    /* Begin: inline void ~CAESound(CAESound * this)
                       Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
    ppAddress = (CEntity **)((long)this->m_VirtuallyPlayingSoundList + lVar1 + -8);
    this_00 = *ppAddress;
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,ppAddress);
      *(undefined8 *)((long)this->m_VirtuallyPlayingSoundList + lVar1 + -8) = 0;
    }
    lVar1 = lVar1 + -0x80;
  } while (lVar1 != -0x68);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584f04` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x9598, 8)` | Direct copy/assignment of a value |
| 1 | `0x584f08` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x584f08` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 3 | `0x584f08` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x584f08` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (unique, 0x10000012, 8)` | Integer addition |
| 5 | `0x584f08` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 6 | `0x584f08` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 7 | `0x584f0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x584f10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x584f10` | **CBRANCH** | `` | `(ram, 0x584f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x584f14` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 11 | `0x584f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x584f18` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 13 | `0x584f18` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x584f18` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 15 | `0x584f18` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 16 | `0x584f18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 17 | `0x584f1c` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 18 | `0x584f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 19 | `0x584f24` | **CBRANCH** | `` | `(ram, 0x584f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x584f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 139 | 142 | 3 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 29 | 145 | 116 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 33 | 4 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 41 | 141 | 100 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 20 | 121 | 101 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 41 | 121 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x584f08 | INT_ADD@0x584f08, INT_ADD@0x584f18, INT_ADD@0x584f1c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584ef4 | — |
| block_1 | BlockNode | B1 | 0x584f08 | — |
| block_2 | BlockNode | B2 | 0x584f14 | — |
| block_3 | BlockNode | B3 | 0x584f1c | — |
| block_4 | BlockNode | B4 | 0x584f28 | — |
| stmt_0 | StmtNode | assignment | 0x584f04 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x9598, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x584f08 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584f08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x584f08 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584f08 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x584f08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584f08 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x584f0c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x584f10 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x584f10 | 9 |
| expr_19 | ExprNode | None (ram, 0x584f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x584f14 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | store | 0x584f18 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x584f18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584f18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x584f18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x584f18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x584f18 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x584f1c | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x584f20 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x584f24 | 19 |
| expr_39 | ExprNode | None (ram, 0x584f08, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | return | 0x584f30 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584f04 | (register, 0x40a0, 8) = copy((const, 0x9598, 8)) | (register, 0x40a0, 8) | (const, 0x9598, 8) | inferred |
| 1 | 0x584f08 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 2 | 0x584f08 | (unique, 0x10000012, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000012, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 3 | 0x584f08 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x584f08 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (unique, 0x10000012, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (unique, 0x10000012, 8) | exact |
| 5 | 0x584f08 | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 6 | 0x584f08 | (unique, 0x24100, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004a, 8) | inferred |
| 7 | 0x584f0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x584f10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x584f10 | if ((unique, 0x31600, 1)) goto (ram, 0x584f1c, 1) |  | (ram, 0x584f1c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x584f14 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x584f18 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 12 | 0x584f18 | (unique, 0x1000002a, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000002a, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 13 | 0x584f18 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x584f18 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (unique, 0x1000002a, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (unique, 0x1000002a, 8) | exact |
| 15 | 0x584f18 | (unique, 0x10000052, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8) | inferred |
| 16 | 0x584f18 | (unique, 0xe300, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8) | inferred |
| 17 | 0x584f1c | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff80, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff80, 8) | exact |
| 18 | 0x584f20 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 19 | 0x584f24 | if ((register, 0x108, 1)) goto (ram, 0x584f08, 1) |  | (ram, 0x584f08, 1), (register, 0x108, 1) | inferred |
| 20 | 0x584f30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x584ef4\n0x584f04"]
    BB1["Block 1\n0x584f08\n0x584f10"]
    BB2["Block 2\n0x584f14\n0x584f18"]
    BB3["Block 3\n0x584f1c\n0x584f24"]
    BB4["Block 4\n0x584f28\n0x584f30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584ef4 | 0x584f04 | 0 | 1 |
| 1 | 0x584f08 | 0x584f10 | 2 | 2 |
| 2 | 0x584f14 | 0x584f18 | 1 | 1 |
| 3 | 0x584f1c | 0x584f24 | 2 | 2 |
| 4 | 0x584f28 | 0x584f30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x584ef4\n0x584f07"]
    BB1["Block 1\n0x584f08\n0x584f13"]
    BB2["Block 2\n0x584f14\n0x584f1b"]
    BB3["Block 3\n0x584f1c\n0x584f27"]
    BB4["Block 4\n0x584f28\n0x584f33"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584ef4 | 0x584f07 | 5 |
| 1 | 0x584f08 | 0x584f13 | 3 |
| 2 | 0x584f14 | 0x584f1b | 2 |
| 3 | 0x584f1c | 0x584f27 | 3 |
| 4 | 0x584f28 | 0x584f33 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAESoundManager["~CAESoundManager"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CAESoundManager -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x584f14` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ee70` | — | — | DATA | No | Yes |
| `0x876de0` | — | — | INDIRECTION | No | Yes |
| `0x8c8e30` | — | — | DATA | No | Yes |
| `0x3346c0` | _GLOBAL__sub_I_AESoundManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESoundManager::~CAESoundManager | CAESoundManager | WRITE | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

