# Function: `GetObjectForPedToHold`

> **Qualified Name:** `CPedGroupMembership::GetObjectForPedToHold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab34c` |
| **Signature** | `int32 GetObjectForPedToHold(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6ab34c` .. `0x6ab3b7` |

## Function Metadata

**Comment:**

PedGroup.cpp:124
DWARF DIE: dad6d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab34c
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: int32 GetObjectForPedToHold(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: UInt16 * | UInt16
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* PedGroup.cpp:124
   DWARF DIE: dad6d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CPedGroupMembership::GetObjectForPedToHold(void)

{
  uint uVar1;
  int iVar2;
  UInt16 *pUVar3;
  
                    /* Unresolved local var: int32 randNum@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar2 < 0x21) {
    pUVar3 = &MI_GANG_SMOKE;
  }
  else {
    if (0x41 < iVar2) {
      return -1;
    }
    pUVar3 = &MI_GANG_DRINK;
  }
  return (int32)*pUVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab354` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6ab368` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x6ab36c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x6ab370` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4 | `0x6ab374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 5 | `0x6ab378` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x6ab380` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 7 | `0x6ab380` | **CBRANCH** | `` | `(ram, 0x6ab390, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ab388` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ee, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ab38c` | **BRANCH** | `` | `(ram, 0x6ab3a0, 1)` | Unconditional jump to target address |
| 10 | `0x6ab394` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x41, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 11 | `0x6ab394` | **CBRANCH** | `` | `(ram, 0x6ab3ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ab39c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ec, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ab3a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 14 | `0x6ab3a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ab3a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x6ab3a8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6ab3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x6ab3b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar3 | (register, 0x4040, 8) | ? | — | 61 | 144 | 83 |
| pUVar3 | (register, 0x4040, 8) | ? | — | 58 | 144 | 86 |
| pUVar3 | (register, 0x4040, 8) | ? | — | 88 | 144 | 56 |
| iVar2 | (register, 0x4040, 4) | ? | — | 40 | 84 | 44 |
| uVar1 | (register, 0x4000, 4) | ? | — | 8 | 23 | 15 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar3 | (register, 0x4040, 8) | 0x6ab3a0 | LOAD@0x6ab3a0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab34c | — |
| block_1 | BlockNode | B1 | 0x6ab390 | — |
| block_2 | BlockNode | B2 | 0x6ab3ac | — |
| block_3 | BlockNode | B3 | 0x6ab398 | — |
| block_4 | BlockNode | B4 | 0x6ab384 | — |
| block_5 | BlockNode | B5 | 0x6ab3a0 | — |
| stmt_0 | StmtNode | call | 0x6ab354 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ab368 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab36c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab370 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab374 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab378 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ab380 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6ab380 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ab390, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab388 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862ee, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ab38c | 9 |
| expr_19 | ExprNode | None (ram, 0x6ab3a0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ab394 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (const, 0x41, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6ab394 | 11 |
| expr_23 | ExprNode | None (ram, 0x6ab3ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab39c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862ec, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6ab3a0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab3a0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6ab3a8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab3a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | return | 0x6ab3b4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ab3b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab354 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x6ab368 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x6ab36c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x6ab370 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 4 | 0x6ab374 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 5 | 0x6ab378 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x6ab380 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 7 | 0x6ab380 | if ((unique, 0x2800, 1)) goto (ram, 0x6ab390, 1) |  | (ram, 0x6ab390, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x6ab388 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862ee, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862ee, 8) | inferred |
| 9 | 0x6ab38c | branch((ram, 0x6ab3a0, 1)) |  | (ram, 0x6ab3a0, 1) | inferred |
| 10 | 0x6ab394 | (unique, 0x2800, 1) = int_sless((const, 0x41, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x41, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x6ab394 | if ((unique, 0x2800, 1)) goto (ram, 0x6ab3ac, 1) |  | (ram, 0x6ab3ac, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x6ab39c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862ec, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862ec, 8) | inferred |
| 13 | 0x6ab3a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 14 | 0x6ab3a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x6ab3a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x6ab3a8 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 17 | 0x6ab3b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x6ab3b4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab34c\n0x6ab380"]
    BB1["Block 1\n0x6ab390\n0x6ab394"]
    BB2["Block 2\n0x6ab3ac\n0x6ab3b4"]
    BB3["Block 3\n0x6ab398\n0x6ab39c"]
    BB4["Block 4\n0x6ab384\n0x6ab38c"]
    BB5["Block 5\n0x6ab3a0\n0x6ab3a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab34c | 0x6ab380 | 0 | 2 |
| 1 | 0x6ab390 | 0x6ab394 | 1 | 2 |
| 2 | 0x6ab3ac | 0x6ab3b4 | 1 | 0 |
| 3 | 0x6ab398 | 0x6ab39c | 1 | 1 |
| 4 | 0x6ab384 | 0x6ab38c | 1 | 1 |
| 5 | 0x6ab3a0 | 0x6ab3a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab34c\n0x6ab383"]
    BB1["Block 1\n0x6ab384\n0x6ab38f"]
    BB2["Block 2\n0x6ab390\n0x6ab397"]
    BB3["Block 3\n0x6ab398\n0x6ab39f"]
    BB4["Block 4\n0x6ab3a0\n0x6ab3ab"]
    BB5["Block 5\n0x6ab3ac\n0x6ab3b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab34c | 0x6ab383 | 14 |
| 1 | 0x6ab384 | 0x6ab38f | 3 |
| 2 | 0x6ab390 | 0x6ab397 | 2 |
| 3 | 0x6ab398 | 0x6ab39f | 2 |
| 4 | 0x6ab3a0 | 0x6ab3ab | 3 |
| 5 | 0x6ab3ac | 0x6ab3b7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetObjectForPedToHold["GetObjectForPedToHold"]
    rand_callee["rand"]
    GetObjectForPedToHold -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ab354` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d408` | — | — | INDIRECTION | No | Yes |
| `0x8e45c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPedGroupMembership::GetObjectForPedToHold | CPedGroupMembership | WRITE | Yes | Yes |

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

