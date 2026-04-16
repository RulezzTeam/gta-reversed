# Function: `ProcessGroup`

> **Qualified Name:** `CTaskAllocatorPlayerCommandAttack::ProcessGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769a34` |
| **Signature** | `CTaskAllocator * ProcessGroup(CTaskAllocatorPlayerCommandAttack * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CTaskAllocatorPlayerCommandAttack` |
| **Class** | `CTaskAllocatorPlayerCommandAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x769a34` .. `0x769a73` |

## Function Metadata

**Comment:**

taskallocator.cpp:470
DWARF DIE: 10a6aca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocatorPlayerCommandAttack * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769a34
 * Qualified namespace: CTaskAllocatorPlayerCommandAttack
 * Class / struct (namespace): CTaskAllocatorPlayerCommandAttack
 * Signature: CTaskAllocator * ProcessGroup(CTaskAllocatorPlayerCommandAttack * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessGroup @ 0x769564 | CTaskAllocatorAttack
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskAllocatorPlayerCommandAttack * | CTaskAllocatorPlayerCommandAttack
 * TYPE: uint | uint
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskAllocatorPlayerCommandAttack": ignoring overlapping field
   "m_PedTypeToAttack" */
/* taskallocator.cpp:470
   DWARF DIE: 10a6aca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskAllocator * ProcessGroup(CTaskAllocatorPlayerCommandAttack * this,
   CPedGroupIntelligence * pGroupIntelligence) */

CTaskAllocator * __thiscall
CTaskAllocatorPlayerCommandAttack::ProcessGroup
          (CTaskAllocatorPlayerCommandAttack *this,CPedGroupIntelligence *pGroupIntelligence)

{
  CTaskAllocatorPlayerCommandAttack *pCVar1;
  uint uVar2;
  
  CTaskAllocatorAttack::ProcessGroup(&this->super_CTaskAllocatorAttack,pGroupIntelligence);
  uVar2 = (*(this->super_CTaskAllocatorAttack).super_CTaskAllocator._vptr_CTaskAllocator[4])
                    (this,pGroupIntelligence);
  pCVar1 = (CTaskAllocatorPlayerCommandAttack *)0x0;
  if ((uVar2 & 1) == 0) {
    pCVar1 = this;
  }
  return (CTaskAllocator *)pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769a48` | **CALL** | `` | `(ram, 0x769564, 8), (unique, 0x10000043, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x769a48` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x769a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 3 | `0x769a4c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x769a4c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x769a4c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x769a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x769a58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x769a5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x769a64` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x769a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x769a68` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x769a68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x769a68` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 14 | `0x769a68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x769a68` | **COPY** | `(unique, 0x10000033, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 16 | `0x769a68` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x769a70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004b, 8)` | Return from current function |
| 18 | `0x769a70` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 110 | 79 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 50 | 65 | 15 |
| pCVar1 | (unique, 0x10000033, 8) | ? | — | 65 | 108 | 43 |
| pCVar1 | (unique, 0x1000003b, 8) | ? | — | 65 | 109 | 44 |
| uVar2 | (register, 0x4000, 4) | ? | — | 31 | 38 | 7 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 22 | 31 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorPlayerCommandAttack * | 1 |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x769a68 | COPY@0x769a68 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769a34 | — |
| block_1 | BlockNode | B1 | 0x769a68 | — |
| block_2 | BlockNode | B2 | 0x769a68 | — |
| stmt_0 | StmtNode | call | 0x769a48 | 0 |
| expr_1 | ExprNode | None (ram, 0x769564, 8), (unique, 0x10000043, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x769a48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x769a4c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x769a4c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x769a4c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x769a4c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x769a58 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x769a58 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x769a5c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x769a64 | 9 |
| expr_19 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x769a64 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x769a68 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x769a68 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x769a68 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x769a68 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x769a68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (unique, 0x3b500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x769a68 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x769a70 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x769a70 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769a48 | (ram, 0x769564, 8)((unique, 0x10000043, 8), (register, 0x4008, 8)) |  | (ram, 0x769564, 8), (unique, 0x10000043, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x769a48 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x769a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 3 | 0x769a4c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x769a4c | (unique, 0x1000001b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 5 | 0x769a4c | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x769a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x769a58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 8 | 0x769a5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x769a64 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 10 | 0x769a64 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 11 | 0x769a68 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x769a68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x769a68 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 14 | 0x769a68 | (unique, 0x3b500, 8) = phi((unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | inferred |
| 15 | 0x769a68 | (unique, 0x10000033, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000033, 8) | (unique, 0x3b500, 8) | inferred |
| 16 | 0x769a68 | (unique, 0x1000003b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x769a70 | return (unique, 0x1000004b, 8) |  | (const, 0x0, 8), (unique, 0x1000004b, 8) | inferred |
| 18 | 0x769a70 | (unique, 0x1000004b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x769a34\n0x769a68"]
    BB1["Block 1\n0x769a68\n0x769a68"]
    BB2["Block 2\n0x769a68\n0x769a70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769a34 | 0x769a68 | 0 | 2 |
| 1 | 0x769a68 | 0x769a68 | 1 | 1 |
| 2 | 0x769a68 | 0x769a70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769a34\n0x769a73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769a34 | 0x769a73 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorPlayerCommandAttack * |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x769564, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004b |

## Call Graph

```mermaid
flowchart LR
    ProcessGroup["ProcessGroup"]
    ProcessGroup_callee["ProcessGroup"]
    ProcessGroup -->|"call"| ProcessGroup_callee
    None_callee[""]
    ProcessGroup --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessGroup` | `CTaskAllocatorAttack` | `0x769564` | `0x769a48` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x769a5c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845e0` | — | — | INDIRECTION | No | Yes |
| `0x901b08` | — | — | DATA | No | Yes |
| `0x93b970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorPlayerCommandAttack::ProcessGroup | CTaskAllocatorPlayerCommandAttack | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorPlayerCommandAttack`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandAttack {
        CTaskAllocatorAttack super_CTaskAllocatorAttack
        Int32 m_PedTypeToAttack
        CTaskAllocatorPlayerCommandAttack()
        CTaskAllocatorPlayerCommandAttack()
        virtual AllocateTasks()
        virtual ProcessGroup()
        virtual ~CTaskAllocatorPlayerCommandAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b948`
