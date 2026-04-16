# Function: `IsReleased`

> **Qualified Name:** `CHID::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4468a0` |
| **Signature** | `bool IsReleased(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4468a0` .. `0x4468eb` |

## Function Metadata

**Comment:**

HID.cpp:272
DWARF DIE: 2888b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4468a0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool IsReleased(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: HIDMapping | HIDMapping
 * TYPE: int | int
 * TYPE: CHID * | CHID
 */

/* HID.cpp:272
   DWARF DIE: 2888b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CHID::IsReleased(HIDMapping Mapping)

{
  int iVar1;
  CHID *pCVar2;
  
  if ((m_nDeadFrames < 1) && (pCVar2 = m_pInstance[currentInstanceIndex], pCVar2 != (CHID *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x004468e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pCVar2->_vptr_CHID[5])(pCVar2,(ulong)Mapping);
    return SUB41(iVar1,0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4468b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4468b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9be710, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x4468b4` | **CBRANCH** | `` | `(ram, 0x4468c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4468bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4468bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4468bc` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 6 | `0x4468bc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 7 | `0x4468cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4468d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x4468d4` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4468d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4468d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4468d8` | **CBRANCH** | `` | `(ram, 0x4468b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4468dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 14 | `0x4468dc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4468e4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4468e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4468e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x4468e8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x4468e8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4468e8` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4468e8` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 22 | `0x4468e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4468e8` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4468a0 | — |
| block_1 | BlockNode | B1 | 0x4468c0 | — |
| block_2 | BlockNode | B2 | 0x4468dc | — |
| block_3 | BlockNode | B3 | 0x4468b8 | — |
| stmt_0 | StmtNode | assignment | 0x4468b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4468b4 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (ram, 0x9be710, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4468b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4468c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4468bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4468bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4468bc | 5 |
| expr_11 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4468bc | 6 |
| expr_13 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4468cc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x9be728, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4468d4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4468d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4468d4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4468d8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4468d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4468b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4468dc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4468dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4468e4 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4468e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4468e8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | return | 0x4468e8 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4468e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4468e8 | 20 |
| expr_41 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4468e8 | 21 |
| expr_43 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4468e8 | 22 |
| expr_45 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4468e8 | 23 |
| expr_47 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4468b0 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4468b4 | (unique, 0x2b00, 1) = int_sless((ram, 0x9be710, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (ram, 0x9be710, 4), (const, 0x1, 4) | inferred |
| 2 | 0x4468b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4468c0, 1) |  | (ram, 0x4468c0, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x4468bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4468bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x4468bc | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 6 | 0x4468bc | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 7 | 0x4468cc | (register, 0x4048, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4048, 8) | (ram, 0x9be728, 4) | inferred |
| 8 | 0x4468d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x4468d4 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 10 | 0x4468d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4468d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4468d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4468b8, 1) |  | (ram, 0x4468b8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x4468dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 14 | 0x4468dc | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4468e4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4468e4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4468e8 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x4468e8 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 19 | 0x4468e8 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4468e8 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x2e, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x4468e8 | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 22 | 0x4468e8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x4468e8 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4468a0\n0x4468b4"]
    BB1["Block 1\n0x4468c0\n0x4468d8"]
    BB2["Block 2\n0x4468dc\n0x4468e8"]
    BB3["Block 3\n0x4468b8\n0x4468bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4468a0 | 0x4468b4 | 0 | 2 |
| 1 | 0x4468c0 | 0x4468d8 | 1 | 2 |
| 2 | 0x4468dc | 0x4468e8 | 1 | 0 |
| 3 | 0x4468b8 | 0x4468bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4468a0\n0x4468b7"]
    BB1["Block 1\n0x4468b8\n0x4468bf"]
    BB2["Block 2\n0x4468c0\n0x4468db"]
    BB3["Block 3\n0x4468dc\n0x4468eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4468a0 | 0x4468b7 | 6 |
| 1 | 0x4468b8 | 0x4468bf | 2 |
| 2 | 0x4468c0 | 0x4468db | 7 |
| 3 | 0x4468dc | 0x4468eb | 4 |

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
    IsReleased["IsReleased"]
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> IsReleased
    None_callee[""]
    IsReleased --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsReleased` | `CHID` | `0x31d3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4468e8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93faa8` | — | — | DATA | No | Yes |
| `0x31d3fc` | CHID::IsReleased | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e320` | — | — | INDIRECTION | No | Yes |
| `0x8a5f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::IsReleased | CHID | DATA | Yes | Yes |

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
