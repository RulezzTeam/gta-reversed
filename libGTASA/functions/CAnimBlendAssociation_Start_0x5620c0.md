# Function: `Start`

> **Qualified Name:** `CAnimBlendAssociation::Start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5620c0` |
| **Signature** | `void Start(CAnimBlendAssociation * this, float fStartTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5620c0` .. `0x5620cf` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:467
DWARF DIE: 829e46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Start(CAnimBlendAssociation * this, float fStartTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5620c0
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void Start(CAnimBlendAssociation * this, float fStartTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentTime @ 0x561fac | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:467
   DWARF DIE: 829e46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Start(CAnimBlendAssociation * this, float fStartTime) */

void __thiscall CAnimBlendAssociation::Start(CAnimBlendAssociation *this,float fStartTime)

{
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  this->m_bitsFlag = this->m_bitsFlag | 1;
  SetCurrentTime(this,fStartTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5620c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5620c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5620c4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 3 | `0x5620c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 4 | `0x5620c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5620cc` | **CALL** | `` | `(ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 6 | `0x5620cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStartTime | (register, 0x5000, 4) | ? | — | 8 | 8 | 0 |
| this | (register, 0x4000, 8) | ? | — | 8 | 26 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fStartTime | float | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5620c0 | — |
| stmt_0 | StmtNode | load | 0x5620c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5620c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5620c4 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | store | 0x5620c8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5620c8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5620cc | 5 |
| expr_11 | ExprNode | None (ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x5620cc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5620c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5620c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 2 | 0x5620c4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 3 | 0x5620c8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 4 | 0x5620c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 5 | 0x5620cc | (ram, 0x561fac, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x5620cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5620c0\n0x5620cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5620c0 | 0x5620cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5620c0\n0x5620cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5620c0 | 0x5620cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fStartTime | float |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x561fac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Start["Start"]
    Start_caller["Start"]
    Start_caller --> Start
    SetCurrentTime_callee["SetCurrentTime"]
    Start -->|"call"| SetCurrentTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x561fac` | `0x5620cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee38` | — | — | DATA | No | Yes |
| `0x31bb1c` | CAnimBlendAssociation::Start | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c98` | — | — | INDIRECTION | No | Yes |
| `0x8c5028` | — | — | DATA | No | Yes |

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
