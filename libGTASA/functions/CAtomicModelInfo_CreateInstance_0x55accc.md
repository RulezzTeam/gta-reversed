# Function: `CreateInstance`

> **Qualified Name:** `CAtomicModelInfo::CreateInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55accc` |
| **Signature** | `RwObject * CreateInstance(CAtomicModelInfo * this)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55accc` .. `0x55ad27` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:241
DWARF DIE: 7f3c06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwObject * CreateInstance(CAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55accc
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: RwObject * CreateInstance(CAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 */

/* AtomicModelInfo.cpp:241
   DWARF DIE: 7f3c06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwObject * CreateInstance(CAtomicModelInfo * this) */

RwObject * __thiscall CAtomicModelInfo::CreateInstance(CAtomicModelInfo *this)

{
  RpAtomic *atomic;
  RwFrame *frame;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
  if ((this->super_CBaseModelInfo).m_pRwObject == (RwObject *)0x0) {
    atomic = (RpAtomic *)0x0;
  }
  else {
    CBaseModelInfo::AddRef(&this->super_CBaseModelInfo);
    atomic = RpAtomicClone((RpAtomic *)(this->super_CBaseModelInfo).m_pRwObject);
    frame = RwFrameCreate();
    RpAtomicSetFrame(atomic,frame);
    CBaseModelInfo::RemoveRef(&this->super_CBaseModelInfo);
  }
  return (RwObject *)atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55acdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55acdc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55acdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55ace0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55ace0` | **CBRANCH** | `` | `(ram, 0x55ad14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55ace8` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 6 | `0x55ace8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x55acec` | **LOAD** | `(unique, 0x10000065, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x55acec` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55acec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55acec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 11 | `0x55acf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x55acf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 13 | `0x55ad04` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x55ad0c` | **CALL** | `` | `(ram, 0x31e630, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 15 | `0x55ad0c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x55ad10` | **BRANCH** | `` | `(ram, 0x55ad18, 1)` | Unconditional jump to target address |
| 17 | `0x55ad14` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x55ad18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x55ad1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 20 | `0x55ad24` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000075, 8)` | Return from current function |
| 21 | `0x55ad24` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 141 | 149 | 8 |
| frame | (register, 0x4000, 8) | ? | — | 33 | 37 | 4 |
| atomic | (register, 0x4000, 8) | ? | — | 30 | 115 | 85 |
| atomic | (register, 0x40a0, 8) | ? | — | 48 | 115 | 67 |
| atomic | (register, 0x40a0, 8) | ? | — | 58 | 115 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAtomicModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| atomic | (register, 0x40a0, 8) | 0x55ad18 | COPY@0x55ad1c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55accc | — |
| block_1 | BlockNode | B1 | 0x55ad14 | — |
| block_2 | BlockNode | B2 | 0x55ace4 | — |
| block_3 | BlockNode | B3 | 0x55ad18 | — |
| stmt_0 | StmtNode | load | 0x55acdc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55acdc | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55acdc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ace0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55ace0 | 4 |
| expr_9 | ExprNode | None (ram, 0x55ad14, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55ace8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ace8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x55acec | 7 |
| expr_15 | ExprNode | (unique, 0x10000065, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55acec | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55acec | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55acec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000065, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55acf0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55acf8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55ad04 | 13 |
| expr_27 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x55ad0c | 14 |
| expr_29 | ExprNode | None (ram, 0x31e630, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ad0c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x55ad10 | 16 |
| expr_33 | ExprNode | None (ram, 0x55ad18, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55ad14 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55ad18 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55ad1c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x55ad24 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x10000075, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55ad24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55acdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55acdc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55acdc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55ace0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55ace0 | if ((unique, 0x31600, 1)) goto (ram, 0x55ad14, 1) |  | (ram, 0x55ad14, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x55ace8 | (ram, 0x3314b0, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x1000005d, 8) | inferred |
| 6 | 0x55ace8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x55acec | (unique, 0x10000065, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000065, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x55acec | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55acec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x40, 8) | inferred |
| 10 | 0x55acec | (register, 0x4000, 8) = cast((unique, 0x10000065, 8)) | (register, 0x4000, 8) | (unique, 0x10000065, 8) | inferred |
| 11 | 0x55acf0 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x55acf8 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 13 | 0x55ad04 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x55ad0c | (ram, 0x31e630, 8)((unique, 0x1000006d, 8)) |  | (ram, 0x31e630, 8), (unique, 0x1000006d, 8) | inferred |
| 15 | 0x55ad0c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x55ad10 | branch((ram, 0x55ad18, 1)) |  | (ram, 0x55ad18, 1) | inferred |
| 17 | 0x55ad14 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x55ad18 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x55ad1c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 20 | 0x55ad24 | return (unique, 0x10000075, 8) |  | (const, 0x0, 8), (unique, 0x10000075, 8) | inferred |
| 21 | 0x55ad24 | (unique, 0x10000075, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55accc\n0x55ace0"]
    BB1["Block 1\n0x55ad14\n0x55ad14"]
    BB2["Block 2\n0x55ace4\n0x55ad10"]
    BB3["Block 3\n0x55ad18\n0x55ad24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55accc | 0x55ace0 | 0 | 2 |
| 1 | 0x55ad14 | 0x55ad14 | 1 | 1 |
| 2 | 0x55ace4 | 0x55ad10 | 1 | 1 |
| 3 | 0x55ad18 | 0x55ad24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55accc\n0x55ace3"]
    BB1["Block 1\n0x55ace4\n0x55ad13"]
    BB2["Block 2\n0x55ad14\n0x55ad17"]
    BB3["Block 3\n0x55ad18\n0x55ad27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55accc | 0x55ace3 | 6 |
| 1 | 0x55ace4 | 0x55ad13 | 12 |
| 2 | 0x55ad14 | 0x55ad17 | 1 |
| 3 | 0x55ad18 | 0x55ad27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000075 |

## Call Graph

```mermaid
flowchart LR
    CreateInstance["CreateInstance"]
    AddRef_callee["AddRef"]
    CreateInstance -->|"call"| AddRef_callee
    RpAtomicClone_callee["RpAtomicClone"]
    CreateInstance -->|"call"| RpAtomicClone_callee
    RwFrameCreate_callee["RwFrameCreate"]
    CreateInstance -->|"call"| RwFrameCreate_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CreateInstance -->|"call"| RpAtomicSetFrame_callee
    RemoveRef_callee["RemoveRef"]
    CreateInstance -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x55ace8` | No | Yes | AddRef |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x55acf0` | No | Yes | RpAtomicClone |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x55acf8` | No | Yes | RwFrameCreate |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55ad04` | No | Yes | RpAtomicSetFrame |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x55ad0c` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875480` | — | — | INDIRECTION | No | Yes |
| `0x8c3148` | — | — | DATA | No | Yes |
| `0x92f1a0` | — | — | DATA | No | Yes |
| `0x92f238` | — | — | DATA | No | Yes |
| `0x92f2d0` | — | — | DATA | No | Yes |
| `0x92ef40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
