# Function: `Update`

> **Qualified Name:** `CHID::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4467bc` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4467bc` .. `0x4467ff` |

## Function Metadata

**Comment:**

HID.cpp:232
DWARF DIE: 288848
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4467bc
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 */

/* HID.cpp:232
   DWARF DIE: 288848
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHID::Update(void)

{
  m_nDeadFrames = m_nDeadFrames - 1U & ((int)(m_nDeadFrames - 1U) >> 0x1f ^ 0xffffffffU);
  if (m_pInstance[currentInstanceIndex] != (CHID *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004467f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*m_pInstance[currentInstanceIndex]->_vptr_CHID[0x12])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4467cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4467dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4467dc` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4467dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4467e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be710, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x4467e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000002e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 6 | `0x4467e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 7 | `0x4467e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 8 | `0x4467e4` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x4467e8` | **COPY** | `(ram, 0x9be710, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 10 | `0x4467ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4467ec` | **CBRANCH** | `` | `(ram, 0x4467fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4467f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 13 | `0x4467f0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4467f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4467f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4467f8` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x4467f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x4467f8` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(unique, 0x2b900, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4467f8` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 20 | `0x4467f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4467f8` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 22 | `0x4467fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4467fc` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 24 | `0x4467fc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4467bc | — |
| block_1 | BlockNode | B1 | 0x4467fc | — |
| block_2 | BlockNode | B2 | 0x4467f0 | — |
| stmt_0 | StmtNode | assignment | 0x4467cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4467dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4467dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4467dc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4467e0 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be710, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4467e4 | 5 |
| expr_11 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000002e, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4467e4 | 6 |
| expr_13 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4467e4 | 7 |
| expr_15 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4467e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4467e8 | 9 |
| expr_19 | ExprNode | (ram, 0x9be710, 4) (unique, 0x2b900, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4467ec | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4467ec | 11 |
| expr_23 | ExprNode | None (ram, 0x4467fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4467f0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4467f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4467f4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4467f4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4467f8 | 16 |
| expr_33 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4467f8 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4467f8 | 18 |
| expr_37 | ExprNode | (ram, 0x9be710, 4) (unique, 0x2b900, 4), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4467f8 | 19 |
| expr_39 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4467f8 | 20 |
| expr_41 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4467f8 | 21 |
| expr_43 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_44 | StmtNode | return | 0x4467fc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4467fc | 23 |
| expr_47 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4467fc | 24 |
| expr_49 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4467cc | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x4467dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4467dc | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x4467dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4467e0 | (unique, 0x78c00, 4) = (ram, 0x9be710, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be710, 4), (const, 0x1, 4) | exact |
| 5 | 0x4467e4 | (unique, 0x8100, 4) = int_sright((unique, 0x1000002e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000002e, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x4467e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x4467e4 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 8 | 0x4467e4 | (unique, 0x1000002e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000002e, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x4467e8 | (ram, 0x9be710, 4) = copy((unique, 0x2b900, 4)) | (ram, 0x9be710, 4) | (unique, 0x2b900, 4) | inferred |
| 10 | 0x4467ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4467ec | if ((unique, 0x31600, 1)) goto (ram, 0x4467fc, 1) |  | (ram, 0x4467fc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4467f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 13 | 0x4467f0 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4467f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4467f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4467f8 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 17 | 0x4467f8 | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x4467f8 | (ram, 0x9be710, 4) = indirect((unique, 0x2b900, 4), (const, 0x24, 4)) | (ram, 0x9be710, 4) | (unique, 0x2b900, 4), (const, 0x24, 4) | inferred |
| 19 | 0x4467f8 | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 20 | 0x4467f8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x24, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x24, 4) | inferred |
| 21 | 0x4467f8 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 22 | 0x4467fc | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4467fc | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 24 | 0x4467fc | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4467bc\n0x4467ec"]
    BB1["Block 1\n0x4467fc\n0x4467fc"]
    BB2["Block 2\n0x4467f0\n0x4467f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4467bc | 0x4467ec | 0 | 2 |
| 1 | 0x4467fc | 0x4467fc | 1 | 0 |
| 2 | 0x4467f0 | 0x4467f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4467bc\n0x4467ef"]
    BB1["Block 1\n0x4467f0\n0x4467fb"]
    BB2["Block 2\n0x4467fc\n0x4467ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4467bc | 0x4467ef | 13 |
| 1 | 0x4467f0 | 0x4467fb | 3 |
| 2 | 0x4467fc | 0x4467ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CHID` | `0x327f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4467f8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945070` | — | — | DATA | No | Yes |
| `0x327f8c` | CHID::Update | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e308` | — | — | INDIRECTION | No | Yes |
| `0x8a5ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::Update | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
