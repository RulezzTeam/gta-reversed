# Function: `IsReleasedPositive`

> **Qualified Name:** `CHID::IsReleasedPositive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446928` |
| **Signature** | `bool IsReleasedPositive(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x446928` .. `0x446973` |

## Function Metadata

**Comment:**

HID.cpp:297
DWARF DIE: 288907
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x446928
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsReleasedPositive(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: HIDMapping | HIDMapping
 * TYPE: int | int
 * TYPE: CHID * | CHID
 */

/* HID.cpp:297
   DWARF DIE: 288907
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CHID::IsReleasedPositive(HIDMapping Mapping)

{
  int iVar1;
  CHID *pCVar2;
  
  if ((m_nDeadFrames < 1) && (pCVar2 = m_pInstance[currentInstanceIndex], pCVar2 != (CHID *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00446970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pCVar2->_vptr_CHID[10])(pCVar2,(ulong)Mapping);
    return SUB41(iVar1,0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446938` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x44693c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9be710, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x44693c` | **CBRANCH** | `` | `(ram, 0x446948, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x446944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x446944` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x446944` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 6 | `0x446944` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 7 | `0x446954` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x44695c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x44695c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x44695c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x446960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x446960` | **CBRANCH** | `` | `(ram, 0x446940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x446964` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 14 | `0x446964` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x44696c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x44696c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x446970` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x446970` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x446970` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x446970` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x446970` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 22 | `0x446970` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x446970` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4000, 4) | ? | — | 16 | 16 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 46 | 70 | 24 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 101 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x446928 | — |
| block_1 | BlockNode | B1 | 0x446948 | — |
| block_2 | BlockNode | B2 | 0x446964 | — |
| block_3 | BlockNode | B3 | 0x446940 | — |
| stmt_0 | StmtNode | assignment | 0x446938 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x44693c | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (ram, 0x9be710, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x44693c | 2 |
| expr_5 | ExprNode | None (ram, 0x446948, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | return | 0x446944 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x446944 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x446944 | 5 |
| expr_11 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x446944 | 6 |
| expr_13 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x446954 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x9be728, 4) | — | — |
| stmt_16 | StmtNode | load | 0x44695c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x44695c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x44695c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x446960 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x446960 | 12 |
| expr_25 | ExprNode | None (ram, 0x446940, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x446964 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x446964 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x44696c | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x44696c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x446970 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | return | 0x446970 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x446970 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x446970 | 20 |
| expr_41 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x446970 | 21 |
| expr_43 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x446970 | 22 |
| expr_45 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x446970 | 23 |
| expr_47 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x446938 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x44693c | (unique, 0x2b00, 1) = int_sless((ram, 0x9be710, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (ram, 0x9be710, 4), (const, 0x1, 4) | inferred |
| 2 | 0x44693c | if ((unique, 0x2b00, 1)) goto (ram, 0x446948, 1) |  | (ram, 0x446948, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x446944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x446944 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x446944 | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 6 | 0x446944 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 7 | 0x446954 | (register, 0x4048, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4048, 8) | (ram, 0x9be728, 4) | inferred |
| 8 | 0x44695c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x44695c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 10 | 0x44695c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 11 | 0x446960 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x446960 | if ((unique, 0x31600, 1)) goto (ram, 0x446940, 1) |  | (ram, 0x446940, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x446964 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 14 | 0x446964 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x44696c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x44696c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 17 | 0x446970 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x446970 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 19 | 0x446970 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x446970 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x2e, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x446970 | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 22 | 0x446970 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x446970 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x446928\n0x44693c"]
    BB1["Block 1\n0x446948\n0x446960"]
    BB2["Block 2\n0x446964\n0x446970"]
    BB3["Block 3\n0x446940\n0x446944"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446928 | 0x44693c | 0 | 2 |
| 1 | 0x446948 | 0x446960 | 1 | 2 |
| 2 | 0x446964 | 0x446970 | 1 | 0 |
| 3 | 0x446940 | 0x446944 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x446928\n0x44693f"]
    BB1["Block 1\n0x446940\n0x446947"]
    BB2["Block 2\n0x446948\n0x446963"]
    BB3["Block 3\n0x446964\n0x446973"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x446928 | 0x44693f | 6 |
| 1 | 0x446940 | 0x446947 | 2 |
| 2 | 0x446948 | 0x446963 | 7 |
| 3 | 0x446964 | 0x446973 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsReleasedPositive["IsReleasedPositive"]
    IsReleasedPositive_caller["IsReleasedPositive"]
    IsReleasedPositive_caller --> IsReleasedPositive
    None_callee[""]
    IsReleasedPositive --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsReleasedPositive` | `CHID` | `0x327270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x446970` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449e8` | — | — | DATA | No | Yes |
| `0x32727c` | CHID::IsReleasedPositive | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e330` | — | — | INDIRECTION | No | Yes |
| `0x8a5f58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::IsReleasedPositive | CHID | DATA | Yes | Yes |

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
