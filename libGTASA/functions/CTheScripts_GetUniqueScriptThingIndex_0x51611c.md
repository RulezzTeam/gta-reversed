# Function: `GetUniqueScriptThingIndex`

> **Qualified Name:** `CTheScripts::GetUniqueScriptThingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51611c` |
| **Signature** | `int32 GetUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x51611c` .. `0x51619f` |

## Function Metadata

**Comment:**

script4.cpp:6174
DWARF DIE: 6bf7a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51611c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 GetUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: UInt16 * | UInt16
 */

/* script4.cpp:6174
   DWARF DIE: 6bf7a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CTheScripts::GetUniqueScriptThingIndex(int32 ArrayIndex,UInt8 ArrayToUse)

{
  CDecisionMakerTypes *this;
  UInt16 *pUVar1;
  
                    /* Unresolved local var: int32 UniqueId@[???] */
  if (ArrayToUse == '\a') {
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      this = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(this);
      CDecisionMakerTypes::m_pPedDecisionTypes = this;
    }
    pUVar1 = CDecisionMakerTypes::ScriptReferenceIndex;
  }
  else {
    if (ArrayToUse != '\b') {
      return -1;
    }
    pUVar1 = CPedGroups::ScriptReferenceIndex;
  }
  return ArrayIndex | (uint)pUVar1[ArrayIndex] << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 1 | `0x516138` | **CBRANCH** | `` | `(ram, 0x516150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x51613c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 3 | `0x516140` | **CBRANCH** | `` | `(ram, 0x51618c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x516148` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c158, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x51614c` | **BRANCH** | `` | `(ram, 0x51617c, 1)` | Unconditional jump to target address |
| 6 | `0x51615c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x51615c` | **CBRANCH** | `` | `(ram, 0x516174, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x51615c` | **COPY** | `(unique, 0x10000023, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 9 | `0x516164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 10 | `0x516164` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x51616c` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x51616c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x516170` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x516174` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000023, 8), (unique, 0x1000002b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x516178` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd8c30c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x51617c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x51617c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x51617c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x51617c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x516180` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 21 | `0x516184` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 22 | `0x516184` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 23 | `0x516184` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x516190` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 25 | `0x51619c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x51619c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 27 | `0x51619c` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 28 | `0x51619c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x51619c` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 30 | `0x51619c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 52 | 66 | 14 |
| ArrayToUse | (register, 0x4008, 1) | ? | — | 29 | 41 | 12 |
| this | (register, 0x4000, 8) | ? | — | 96 | 259 | 163 |
| pUVar1 | (register, 0x4040, 8) | ? | — | 201 | 257 | 56 |
| pUVar1 | (register, 0x4040, 8) | ? | — | 50 | 201 | 151 |
| pUVar1 | (register, 0x4040, 8) | ? | — | 104 | 201 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |
| ArrayToUse | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar1 | (register, 0x4040, 8) | 0x51617c | PTRADD@0x51617c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51611c | — |
| block_1 | BlockNode | B1 | 0x516150 | — |
| block_2 | BlockNode | B2 | 0x516160 | — |
| block_3 | BlockNode | B3 | 0x516174 | — |
| block_4 | BlockNode | B4 | 0x51613c | — |
| block_5 | BlockNode | B5 | 0x51618c | — |
| block_6 | BlockNode | B6 | 0x516144 | — |
| block_7 | BlockNode | B7 | 0x51617c | — |
| stmt_0 | StmtNode | assignment | 0x516130 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x7, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x516138 | 1 |
| expr_3 | ExprNode | None (ram, 0x516150, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x51613c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x8, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x516140 | 3 |
| expr_7 | ExprNode | None (ram, 0x51618c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x516148 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c158, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x51614c | 5 |
| expr_11 | ExprNode | None (ram, 0x51617c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x51615c | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x51615c | 7 |
| expr_15 | ExprNode | None (ram, 0x516174, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x51615c | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_18 | StmtNode | call | 0x516164 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x516164 | 10 |
| expr_21 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x60, 4) | — | — |
| stmt_22 | StmtNode | call | 0x51616c | 11 |
| expr_23 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51616c | 12 |
| expr_25 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x63, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x516170 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x516174 | 14 |
| expr_29 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x516178 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd8c30c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x51617c | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x51617c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x51617c | 18 |
| expr_37 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x51617c | 19 |
| expr_39 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | load | 0x516180 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x516184 | 21 |
| expr_43 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x516184 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x516184 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x516190 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_50 | StmtNode | return | 0x51619c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x51619c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x51619c | 27 |
| expr_55 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x51619c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x51619c | 29 |
| expr_59 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_60 | StmtNode | return | 0x51619c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516130 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x7, 1) | inferred |
| 1 | 0x516138 | if ((register, 0x108, 1)) goto (ram, 0x516150, 1) |  | (ram, 0x516150, 1), (register, 0x108, 1) | inferred |
| 2 | 0x51613c | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x8, 1) | inferred |
| 3 | 0x516140 | if ((register, 0x108, 1)) goto (ram, 0x51618c, 1) |  | (ram, 0x51618c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x516148 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c158, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c158, 8) | inferred |
| 5 | 0x51614c | branch((ram, 0x51617c, 1)) |  | (ram, 0x51617c, 1) | inferred |
| 6 | 0x51615c | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 7 | 0x51615c | if ((unique, 0x31400, 1)) goto (ram, 0x516174, 1) |  | (ram, 0x516174, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x51615c | (unique, 0x10000023, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000023, 8) | (ram, 0xd8c170, 8) | inferred |
| 9 | 0x516164 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 10 | 0x516164 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x60, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x60, 4) | inferred |
| 11 | 0x51616c | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x51616c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x63, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x63, 4) | inferred |
| 13 | 0x516170 | (unique, 0x1000002b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x516174 | (ram, 0xd8c170, 8) = phi((unique, 0x10000023, 8), (unique, 0x1000002b, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | inferred |
| 15 | 0x516178 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c30c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd8c30c, 8) | inferred |
| 16 | 0x51617c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x51617c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x51617c | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 19 | 0x51617c | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 20 | 0x516180 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 21 | 0x516184 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 22 | 0x516184 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 23 | 0x516184 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x516190 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 25 | 0x51619c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x51619c | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 27 | 0x51619c | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 28 | 0x51619c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 29 | 0x51619c | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 30 | 0x51619c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x51611c\n0x516138"]
    BB1["Block 1\n0x516150\n0x51615c"]
    BB2["Block 2\n0x516160\n0x516170"]
    BB3["Block 3\n0x516174\n0x516178"]
    BB4["Block 4\n0x51613c\n0x516140"]
    BB5["Block 5\n0x51618c\n0x51619c"]
    BB6["Block 6\n0x516144\n0x51614c"]
    BB7["Block 7\n0x51617c\n0x51619c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51611c | 0x516138 | 0 | 2 |
| 1 | 0x516150 | 0x51615c | 1 | 2 |
| 2 | 0x516160 | 0x516170 | 1 | 1 |
| 3 | 0x516174 | 0x516178 | 2 | 1 |
| 4 | 0x51613c | 0x516140 | 1 | 2 |
| 5 | 0x51618c | 0x51619c | 1 | 0 |
| 6 | 0x516144 | 0x51614c | 1 | 1 |
| 7 | 0x51617c | 0x51619c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x51611c\n0x51613b"]
    BB1["Block 1\n0x51613c\n0x516143"]
    BB2["Block 2\n0x516144\n0x51614f"]
    BB3["Block 3\n0x516150\n0x51615f"]
    BB4["Block 4\n0x516160\n0x516173"]
    BB5["Block 5\n0x516174\n0x51617b"]
    BB6["Block 6\n0x51617c\n0x51618b"]
    BB7["Block 7\n0x51618c\n0x51618f"]
    BB8["Block 8\n0x516190\n0x51619f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51611c | 0x51613b | 8 |
| 1 | 0x51613c | 0x516143 | 2 |
| 2 | 0x516144 | 0x51614f | 3 |
| 3 | 0x516150 | 0x51615f | 4 |
| 4 | 0x516160 | 0x516173 | 5 |
| 5 | 0x516174 | 0x51617b | 2 |
| 6 | 0x51617c | 0x51618b | 4 |
| 7 | 0x51618c | 0x51618f | 1 |
| 8 | 0x516190 | 0x51619f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |
| parameter | ArrayToUse | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUniqueScriptThingIndex["GetUniqueScriptThingIndex"]
    GetUniqueScriptThingIndex_caller["GetUniqueScriptThingIndex"]
    GetUniqueScriptThingIndex_caller --> GetUniqueScriptThingIndex
    operator_new_callee["operator.new"]
    GetUniqueScriptThingIndex -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    GetUniqueScriptThingIndex -->|"call"| CDecisionMakerTypes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetUniqueScriptThingIndex` | `CTheScripts` | `0x3248e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x516164` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x51616c` | No | Yes | CDecisionMakerTypes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943520` | — | — | DATA | No | Yes |
| `0x3248ec` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872dd0` | — | — | INDIRECTION | No | Yes |
| `0x8b9b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

