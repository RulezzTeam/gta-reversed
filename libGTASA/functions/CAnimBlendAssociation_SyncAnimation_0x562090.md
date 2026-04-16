# Function: `SyncAnimation`

> **Qualified Name:** `CAnimBlendAssociation::SyncAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562090` |
| **Signature** | `void SyncAnimation(CAnimBlendAssociation * this, CAnimBlendAssociation * pAssociation)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x562090` .. `0x5620af` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:456
DWARF DIE: 829d4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SyncAnimation(CAnimBlendAssociation * this, CAnimBlendAssociation * pAssociation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562090
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void SyncAnimation(CAnimBlendAssociation * this, CAnimBlendAssociation * pAssociation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentTime @ 0x561fac | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:456
   DWARF DIE: 829d4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SyncAnimation(CAnimBlendAssociation * this, CAnimBlendAssociation
   * pAssociation) */

void __thiscall
CAnimBlendAssociation::SyncAnimation
          (CAnimBlendAssociation *this,CAnimBlendAssociation *pAssociation)

{
                    /* Unresolved local var: float timeRatio@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
  SetCurrentTime(this,(pAssociation->m_fCurrentTime /
                      pAssociation->m_pAnimBlendHierarchy->m_fTotalTime) *
                      this->m_pAnimBlendHierarchy->m_fTotalTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x562090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562094` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x562094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x562098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56209c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x56209c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5620a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5620a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5620a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 11 | `0x5620a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 12 | `0x5620ac` | **CALL** | `` | `(ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 13 | `0x5620ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 56 | 24 |
| pAssociation | (register, 0x4008, 8) | ? | — | 55 | 57 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| pAssociation | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562090 | — |
| stmt_0 | StmtNode | load | 0x562090 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562090 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x562094 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562094 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x562098 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562098 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56209c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56209c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5620a0 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5620a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5620a4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5620a8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5620ac | 12 |
| expr_25 | ExprNode | None (ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x5620ac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x562090 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x562094 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x562094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x562098 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x562098 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 6 | 0x56209c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x56209c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5620a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5620a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 10 | 0x5620a4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5620a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x5620ac | (ram, 0x561fac, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x5620ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562090\n0x5620ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562090 | 0x5620ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562090\n0x5620af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562090 | 0x5620af | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | pAssociation | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561fac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SyncAnimation["SyncAnimation"]
    SyncAnimation_caller["SyncAnimation"]
    SyncAnimation_caller --> SyncAnimation
    SetCurrentTime_callee["SetCurrentTime"]
    SyncAnimation -->|"call"| SetCurrentTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x325e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x561fac` | `0x5620ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fd8` | — | — | DATA | No | Yes |
| `0x325e5c` | CAnimBlendAssociation::SyncAnimation | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c88` | — | — | INDIRECTION | No | Yes |
| `0x8c4ff8` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
