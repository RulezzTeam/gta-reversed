# Function: `~CAnimBlendStaticAssociation`

> **Qualified Name:** `CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5618d4` |
| **Signature** | `void ~CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5618d4` .. `0x56190f` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:54
DWARF DIE: 829287
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5618d4
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void ~CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimBlendAssociation.cpp:54
   DWARF DIE: 829287
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)
    */

void __thiscall
CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation(CAnimBlendStaticAssociation *this)

{
                    /* Begin: inline void ~CAnimBlendStaticAssociation(CAnimBlendStaticAssociation *
                       this) */
                    /* Begin: inline void FreeSequenceArray(CAnimBlendStaticAssociation * this) */
  this->_vptr_CAnimBlendStaticAssociation = (_func_int **)&PTR__CAnimBlendStaticAssociation_0092f4f0
  ;
  if (this->m_pAnimBlendSequences != (CAnimBlendSequence **)0x0) {
    CMemoryMgr::Free(this->m_pAnimBlendSequences);
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5618e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5618e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5618f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (unique, 0x1000002b, 8)` | Store value to memory address |
| 3 | `0x5618f4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x92f4f0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5618f4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5618f4` | **CAST** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x5618f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5618f8` | **CBRANCH** | `` | `(ram, 0x561900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5618fc` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x56190c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x56190c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 45 | 82 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendStaticAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5618d4 | — |
| block_1 | BlockNode | B1 | 0x5618fc | — |
| block_2 | BlockNode | B2 | 0x561900 | — |
| stmt_0 | StmtNode | load | 0x5618e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5618e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5618f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5618f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x92f4f0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5618f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5618f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5618f8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5618f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x561900, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5618fc | 8 |
| expr_17 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56190c | 9 |
| expr_19 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x56190c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5618e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5618e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5618f4 | *((unique, 0x10000023, 8)) = (unique, 0x1000002b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (unique, 0x1000002b, 8) | exact |
| 3 | 0x5618f4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x92f4f0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x92f4f0, 8) | inferred |
| 4 | 0x5618f4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5618f4 | (unique, 0x1000002b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x5618f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5618f8 | if ((unique, 0x31600, 1)) goto (ram, 0x561900, 1) |  | (ram, 0x561900, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5618fc | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x56190c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x56190c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5618d4\n0x5618f8"]
    BB1["Block 1\n0x5618fc\n0x5618fc"]
    BB2["Block 2\n0x561900\n0x56190c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5618d4 | 0x5618f8 | 0 | 2 |
| 1 | 0x5618fc | 0x5618fc | 1 | 1 |
| 2 | 0x561900 | 0x56190c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5618d4\n0x5618fb"]
    BB1["Block 1\n0x5618fc\n0x5618ff"]
    BB2["Block 2\n0x561900\n0x56190f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5618d4 | 0x5618fb | 10 |
| 1 | 0x5618fc | 0x5618ff | 1 |
| 2 | 0x561900 | 0x56190f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000023, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendStaticAssociation["~CAnimBlendStaticAssociation"]
    Free_callee["Free"]
    _CAnimBlendStaticAssociation -->|"call"| Free_callee
    operator_delete_callee["operator.delete"]
    _CAnimBlendStaticAssociation -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x5618fc` | No | Yes | Free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x56190c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c10` | — | — | INDIRECTION | No | Yes |
| `0x8c4e10` | — | — | DATA | No | Yes |
| `0x92f4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`
