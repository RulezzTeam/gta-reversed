# Function: `Add2dEffect`

> **Qualified Name:** `CBaseModelInfo::Add2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b6bc` |
| **Signature** | `void Add2dEffect(CBaseModelInfo * this, C2dEffect * pEffect)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x55b6bc` .. `0x55b70f` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:188
DWARF DIE: 7fa134
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Add2dEffect(CBaseModelInfo * this, C2dEffect * pEffect)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b6bc
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void Add2dEffect(CBaseModelInfo * this, C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffectStore @ 0x32a700 | CModelInfo
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CStore<C2dEffect,_100> * | CStore<C2dEffect,_100>
 */

/* BaseModelInfo.cpp:188
   DWARF DIE: 7fa134
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Add2dEffect(CBaseModelInfo * this, C2dEffect * pEffect) */

void __thiscall CBaseModelInfo::Add2dEffect(CBaseModelInfo *this,C2dEffect *pEffect)

{
  CStore<C2dEffect,_100> *pCVar1;
  
  if (this->m_n2dEffects < 0) {
    pCVar1 = CModelInfo::Get2dEffectStore();
    this->m_n2dEffects = (int16)((uint)((int)pEffect - ((int)pCVar1 + 8)) >> 6);
    this->m_num2dEffects = '\x01';
  }
  else {
    this->m_num2dEffects = this->m_num2dEffects + '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b6cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x55b6cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b6d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3 | `0x55b6d4` | **CBRANCH** | `` | `(ram, 0x55b6e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55b6d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x55b6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55b6dc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 7 | `0x55b6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 8 | `0x55b6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55b6e4` | **BRANCH** | `` | `(ram, 0x55b704, 1)` | Unconditional jump to target address |
| 10 | `0x55b6e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a700, 8)` | Direct function call |
| 11 | `0x55b6ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x55b6ec` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x55b6f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 14 | `0x55b6f0` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x55b6f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000039, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x55b6f8` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 17 | `0x55b6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 18 | `0x55b6fc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x55b6fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55b700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x55b700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55b70c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4008, 8) | ? | — | 121 | 121 | 0 |
| this | (register, 0x4000, 8) | ? | — | 149 | 153 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 59 | 104 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b6bc | — |
| block_1 | BlockNode | B1 | 0x55b6e8 | — |
| block_2 | BlockNode | B2 | 0x55b6d8 | — |
| block_3 | BlockNode | B3 | 0x55b704 | — |
| stmt_0 | StmtNode | load | 0x55b6cc | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b6cc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b6d4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x55b6d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x55b6e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x55b6d8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b6d8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b6dc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | store | 0x55b6e0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b6e0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55b6e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x55b704, 1) | — | — |
| stmt_20 | StmtNode | call | 0x55b6e8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32a700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b6ec | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b6ec | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55b6f0 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55b6f0 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b6f8 | 15 |
| expr_31 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000039, 4), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55b6f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 4) (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x55b6fc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x55b6fc | 18 |
| expr_37 | ExprNode | (unique, 0x74a00, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b6fc | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | store | 0x55b700 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55b700 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_44 | StmtNode | return | 0x55b70c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b6cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x55b6cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x55b6d4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 3 | 0x55b6d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x55b6e8, 1) |  | (ram, 0x55b6e8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x55b6d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x55b6d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 6 | 0x55b6dc | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 7 | 0x55b6e0 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 8 | 0x55b6e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 9 | 0x55b6e4 | branch((ram, 0x55b704, 1)) |  | (ram, 0x55b704, 1) | inferred |
| 10 | 0x55b6e8 | (register, 0x4000, 8) = (ram, 0x32a700, 8)() | (register, 0x4000, 8) | (ram, 0x32a700, 8) | inferred |
| 11 | 0x55b6ec | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 12 | 0x55b6ec | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x55b6f0 | (unique, 0x79a00, 4) = (register, 0x40a0, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | exact |
| 14 | 0x55b6f0 | (register, 0x40a0, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 15 | 0x55b6f8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000039, 4), (const, 0x6, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000039, 4), (const, 0x6, 4) | inferred |
| 16 | 0x55b6f8 | (unique, 0x10000039, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000039, 4) | (unique, 0x79a00, 4) | inferred |
| 17 | 0x55b6fc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 18 | 0x55b6fc | (unique, 0x74a00, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x55b6fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x55b700 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x55b700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 22 | 0x55b70c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55b6bc\n0x55b6d4"]
    BB1["Block 1\n0x55b6e8\n0x55b700"]
    BB2["Block 2\n0x55b6d8\n0x55b6e4"]
    BB3["Block 3\n0x55b704\n0x55b70c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b6bc | 0x55b6d4 | 0 | 2 |
| 1 | 0x55b6e8 | 0x55b700 | 1 | 1 |
| 2 | 0x55b6d8 | 0x55b6e4 | 1 | 1 |
| 3 | 0x55b704 | 0x55b70c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55b6bc\n0x55b6d7"]
    BB1["Block 1\n0x55b6d8\n0x55b6e7"]
    BB2["Block 2\n0x55b6e8\n0x55b703"]
    BB3["Block 3\n0x55b704\n0x55b70f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b6bc | 0x55b6d7 | 7 |
| 1 | 0x55b6d8 | 0x55b6e7 | 4 |
| 2 | 0x55b6e8 | 0x55b703 | 7 |
| 3 | 0x55b704 | 0x55b70f | 3 |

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
| parameter | pEffect | C2dEffect * |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add2dEffect["Add2dEffect"]
    Add2dEffect_caller["Add2dEffect"]
    Add2dEffect_caller --> Add2dEffect
    Get2dEffectStore_callee["Get2dEffectStore"]
    Add2dEffect -->|"call"| Get2dEffectStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add2dEffect` | `CBaseModelInfo` | `0x3236a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffectStore` | `CModelInfo` | `0x32a700` | `0x55b6e8` | No | Yes | Get2dEffectStore |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c00` | — | — | DATA | No | Yes |
| `0x3236ac` | CBaseModelInfo::Add2dEffect | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875590` | — | — | INDIRECTION | No | Yes |
| `0x8c34f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBaseModelInfo::Add2dEffect | CBaseModelInfo | WRITE | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
