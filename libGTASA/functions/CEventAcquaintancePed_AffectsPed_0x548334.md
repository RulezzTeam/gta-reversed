# Function: `AffectsPed`

> **Qualified Name:** `CEventAcquaintancePed::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548334` |
| **Signature** | `bool AffectsPed(CEventAcquaintancePed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAcquaintancePed` |
| **Class** | `CEventAcquaintancePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x548334` .. `0x548397` |

## Function Metadata

**Comment:**

Events.cpp:4895
DWARF DIE: 7b8f47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventAcquaintancePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548334
 * Qualified namespace: CEventAcquaintancePed
 * Class / struct (namespace): CEventAcquaintancePed
 * Signature: bool AffectsPed(CEventAcquaintancePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * TYPE: CPed * | CPed
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4895
   DWARF DIE: 7b8f47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventAcquaintancePed * this, CPed * pPed) */

bool __thiscall CEventAcquaintancePed::AffectsPed(CEventAcquaintancePed *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = false;
  if (this->m_pAcquaintancePed != (CPed *)0x0) {
    if (((pPed->m_pFire == (CFire *)0x0) && (bVar1 = CPed::IsAlive(pPed), bVar1)) &&
       (bVar1 = CPed::IsAlive(this->m_pAcquaintancePed), bVar1)) {
      bVar1 = CPedGroups::AreInSameGroup(pPed,this->m_pAcquaintancePed);
      bVar1 = !bVar1;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x548344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54834c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54834c` | **CBRANCH** | `` | `(ram, 0x548388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54834c` | **COPY** | `(unique, 0x1000001e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x548350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x548350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x548354` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x548354` | **CBRANCH** | `` | `(ram, 0x548384, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54835c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x548360` | **CBRANCH** | `` | `(ram, 0x548384, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x548364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x548364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x548368` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x54836c` | **CBRANCH** | `` | `(ram, 0x548384, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x548370` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x548370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x548378` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x54837c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x548380` | **BRANCH** | `` | `(ram, 0x548388, 1)` | Unconditional jump to target address |
| 20 | `0x548384` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x548388` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000001e, 1), (unique, 0x3f800, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x54838c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 23 | `0x548394` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 186 | 155 |
| this | (register, 0x4000, 8) | ? | — | 185 | 188 | 3 |
| bVar1 | (unique, 0x3f800, 1) | ? | — | 181 | 182 | 1 |
| bVar1 | (unique, 0x1000001e, 1) | ? | — | 182 | 184 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 181 | 131 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| bVar1 | (register, 0x4040, 1) | ? | — | 60 | 182 | 122 |
| bVar1 | (register, 0x4040, 1) | ? | — | 182 | 183 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventAcquaintancePed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x548388 | COPY@0x54838c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548334 | — |
| block_1 | BlockNode | B1 | 0x548350 | — |
| block_2 | BlockNode | B2 | 0x548358 | — |
| block_3 | BlockNode | B3 | 0x548364 | — |
| block_4 | BlockNode | B4 | 0x548384 | — |
| block_5 | BlockNode | B5 | 0x548370 | — |
| block_6 | BlockNode | B6 | 0x548388 | — |
| stmt_0 | StmtNode | load | 0x548344 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x548344 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54834c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54834c | 3 |
| expr_7 | ExprNode | None (ram, 0x548388, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54834c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | load | 0x548350 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x548350 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x548354 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x548354 | 8 |
| expr_17 | ExprNode | None (ram, 0x548384, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | call | 0x54835c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x548360 | 10 |
| expr_21 | ExprNode | None (ram, 0x548384, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x548364 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x548364 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | call | 0x548368 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54836c | 14 |
| expr_29 | ExprNode | None (ram, 0x548384, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x548370 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x548370 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x548378 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x54837c | 18 |
| expr_37 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x548380 | 19 |
| expr_39 | ExprNode | None (ram, 0x548388, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x548384 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x548388 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 1) (unique, 0x1000001e, 1), (unique, 0x3f800, 1), (registe... | — | — |
| stmt_44 | StmtNode | assignment | 0x54838c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_46 | StmtNode | return | 0x548394 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x548344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54834c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54834c | if ((unique, 0x31600, 1)) goto (ram, 0x548388, 1) |  | (ram, 0x548388, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54834c | (unique, 0x1000001e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001e, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x548350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x548350 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 7 | 0x548354 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x548354 | if ((unique, 0x31400, 1)) goto (ram, 0x548384, 1) |  | (ram, 0x548384, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x54835c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x548360 | if ((register, 0x4000, 1)) goto (ram, 0x548384, 1) |  | (ram, 0x548384, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x548364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x548364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x548368 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x54836c | if ((register, 0x4000, 1)) goto (ram, 0x548384, 1) |  | (ram, 0x548384, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x548370 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x548370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x548378 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x54837c | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x548380 | branch((ram, 0x548388, 1)) |  | (ram, 0x548388, 1) | inferred |
| 20 | 0x548384 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x548388 | (register, 0x4040, 1) = phi((unique, 0x1000001e, 1), (unique, 0x3f800, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x1000001e, 1), (unique, 0x3f800, 1), (register, 0x4040, 1) | inferred |
| 22 | 0x54838c | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 23 | 0x548394 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x548334\n0x54834c"]
    BB1["Block 1\n0x548350\n0x548354"]
    BB2["Block 2\n0x548358\n0x548360"]
    BB3["Block 3\n0x548364\n0x54836c"]
    BB4["Block 4\n0x548384\n0x548384"]
    BB5["Block 5\n0x548370\n0x548380"]
    BB6["Block 6\n0x548388\n0x548394"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548334 | 0x54834c | 0 | 2 |
| 1 | 0x548350 | 0x548354 | 1 | 2 |
| 2 | 0x548358 | 0x548360 | 1 | 2 |
| 3 | 0x548364 | 0x54836c | 1 | 2 |
| 4 | 0x548384 | 0x548384 | 3 | 1 |
| 5 | 0x548370 | 0x548380 | 1 | 1 |
| 6 | 0x548388 | 0x548394 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x548334\n0x54834f"]
    BB1["Block 1\n0x548350\n0x548357"]
    BB2["Block 2\n0x548358\n0x548363"]
    BB3["Block 3\n0x548364\n0x54836f"]
    BB4["Block 4\n0x548370\n0x548383"]
    BB5["Block 5\n0x548384\n0x548387"]
    BB6["Block 6\n0x548388\n0x548397"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548334 | 0x54834f | 7 |
| 1 | 0x548350 | 0x548357 | 2 |
| 2 | 0x548358 | 0x548363 | 3 |
| 3 | 0x548364 | 0x54836f | 3 |
| 4 | 0x548370 | 0x548383 | 5 |
| 5 | 0x548384 | 0x548387 | 1 |
| 6 | 0x548388 | 0x548397 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventAcquaintancePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AffectsPed -->|"call"| AreInSameGroup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54835c` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x548368` | No | Yes | IsAlive |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x548378` | No | Yes | AreInSameGroup |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874590` | — | — | INDIRECTION | No | Yes |
| `0x8bfbc8` | — | — | DATA | No | Yes |
| `0x92b798` | — | — | DATA | No | Yes |
| `0x932a20` | — | — | DATA | No | Yes |
| `0x932980` | — | — | DATA | No | Yes |
| `0x9328e0` | — | — | DATA | No | Yes |
| `0x92dba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventAcquaintancePed::AffectsPed | CEventAcquaintancePed | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePed`

```mermaid
classDiagram
    class CEventAcquaintancePed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAcquaintancePed
        CEventAcquaintancePed()
        ~CEventAcquaintancePed()
        virtual GetLifeTime()
        virtual GetSourceEntity()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92db68`
