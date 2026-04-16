# Function: `RemoveQueuedText`

> **Qualified Name:** `CHID::RemoveQueuedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446b60` |
| **Signature** | `void RemoveQueuedText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x446b60` .. `0x446b8b` |

## Function Metadata

**Comment:**

HID.cpp:383
DWARF DIE: 288abb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x446b60
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void RemoveQueuedText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 */

/* HID.cpp:383
   DWARF DIE: 288abb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHID::RemoveQueuedText(void)

{
  if (m_pInstance[currentInstanceIndex] != (CHID *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00446b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*m_pInstance[currentInstanceIndex]->_vptr_CHID[0x11])();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446b6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x446b74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x446b74` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x446b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x446b78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x446b78` | **CBRANCH** | `` | `(ram, 0x446b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x446b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 7 | `0x446b7c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x446b80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x446b80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x446b84` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x446b84` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x446b84` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x446b84` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 14 | `0x446b88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x446b88` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x446b60 | — |
| block_1 | BlockNode | B1 | 0x446b88 | — |
| block_2 | BlockNode | B2 | 0x446b7c | — |
| stmt_0 | StmtNode | assignment | 0x446b6c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x446b74 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x446b74 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x446b74 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x446b78 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x446b78 | 5 |
| expr_11 | ExprNode | None (ram, 0x446b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x446b7c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x446b7c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x446b80 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x446b80 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x446b84 | 10 |
| expr_21 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x446b84 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x446b84 | 12 |
| expr_25 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x446b84 | 13 |
| expr_27 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_28 | StmtNode | return | 0x446b88 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x446b88 | 15 |
| expr_31 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x446b6c | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x446b74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x446b74 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x446b74 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x446b78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x446b78 | if ((unique, 0x31600, 1)) goto (ram, 0x446b88, 1) |  | (ram, 0x446b88, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x446b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 7 | 0x446b7c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x446b80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x446b80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 10 | 0x446b84 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 11 | 0x446b84 | return  |  | (const, 0x1, 4) | inferred |
| 12 | 0x446b84 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x15, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x15, 4) | inferred |
| 13 | 0x446b84 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 14 | 0x446b88 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x446b88 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x446b60\n0x446b78"]
    BB1["Block 1\n0x446b88\n0x446b88"]
    BB2["Block 2\n0x446b7c\n0x446b84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446b60 | 0x446b78 | 0 | 2 |
| 1 | 0x446b88 | 0x446b88 | 1 | 0 |
| 2 | 0x446b7c | 0x446b84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x446b60\n0x446b7b"]
    BB1["Block 1\n0x446b7c\n0x446b87"]
    BB2["Block 2\n0x446b88\n0x446b8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x446b60 | 0x446b7b | 7 |
| 1 | 0x446b7c | 0x446b87 | 3 |
| 2 | 0x446b88 | 0x446b8b | 1 |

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
    RemoveQueuedText["RemoveQueuedText"]
    RemoveQueuedText_caller["RemoveQueuedText"]
    RemoveQueuedText_caller --> RemoveQueuedText
    None_callee[""]
    RemoveQueuedText --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveQueuedText` | `CHID` | `0x326570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x446b84` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944368` | — | — | DATA | No | Yes |
| `0x32657c` | CHID::RemoveQueuedText | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e370` | — | — | INDIRECTION | No | Yes |
| `0x8a6018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::RemoveQueuedText | CHID | DATA | Yes | Yes |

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
