# Function: `SetFollowLeader`

> **Qualified Name:** `CTaskComplexGangFollower::SetFollowLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b0d0` |
| **Signature** | `void SetFollowLeader(CTaskComplexGangFollower * this, bool8 val)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x72b0d0` .. `0x72b0df` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1592
DWARF DIE: f99d61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetFollowLeader(CTaskComplexGangFollower * this, bool8 val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b0d0
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: void SetFollowLeader(CTaskComplexGangFollower * this, bool8 val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1592
   DWARF DIE: f99d61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetFollowLeader(CTaskComplexGangFollower * this, bool8 val) */

void __thiscall CTaskComplexGangFollower::SetFollowLeader(CTaskComplexGangFollower *this,bool8 val)

{
  this->field_0x51 = this->field_0x51 & 0xf8 | this->field_0x51 & 3 | (val & 1) << 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x72b0d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72b0d4` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 3 | `0x72b0d4` | **INT_OR** | `(unique, 0x10000015, 1)` | `(unique, 0x10000018, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 4 | `0x72b0d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000014, 1), (unique, 0x10000015, 1)` | Bitwise OR |
| 5 | `0x72b0d4` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 6 | `0x72b0d4` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000010, 1), (const, 0x2, 1)` | Left bit shift |
| 7 | `0x72b0d4` | **INT_AND** | `(unique, 0x10000010, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x72b0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 9 | `0x72b0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72b0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 49 | 1 |
| val | (register, 0x4008, 1) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| val | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b0d0 | — |
| stmt_0 | StmtNode | load | 0x72b0d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b0d0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b0d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b0d4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000018, 1), (unique, 0x28200, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b0d4 | 4 |
| expr_9 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000014, 1), (unique, 0x10000015, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x72b0d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b0d4 | 6 |
| expr_13 | ExprNode | (unique, 0x28200, 1) (unique, 0x10000010, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b0d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | store | 0x72b0d8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x72b0d8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_20 | StmtNode | return | 0x72b0dc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x72b0d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 2 | 0x72b0d4 | (unique, 0x10000014, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 3 | 0x72b0d4 | (unique, 0x10000015, 1) = int_or((unique, 0x10000018, 1), (unique, 0x28200, 1)) | (unique, 0x10000015, 1) | (unique, 0x10000018, 1), (unique, 0x28200, 1) | inferred |
| 4 | 0x72b0d4 | (unique, 0x74700, 1) = int_or((unique, 0x10000014, 1), (unique, 0x10000015, 1)) | (unique, 0x74700, 1) | (unique, 0x10000014, 1), (unique, 0x10000015, 1) | inferred |
| 5 | 0x72b0d4 | (unique, 0x10000018, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 6 | 0x72b0d4 | (unique, 0x28200, 1) = int_left((unique, 0x10000010, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (unique, 0x10000010, 1), (const, 0x2, 1) | inferred |
| 7 | 0x72b0d4 | (unique, 0x10000010, 1) = int_and((register, 0x4008, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 8 | 0x72b0d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 9 | 0x72b0d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 10 | 0x72b0dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b0d0\n0x72b0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b0d0 | 0x72b0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b0d0\n0x72b0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b0d0 | 0x72b0df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | val | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFollowLeader["SetFollowLeader"]
    SetFollowLeader_caller["SetFollowLeader"]
    SetFollowLeader_caller --> SetFollowLeader
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFollowLeader` | `CTaskComplexGangFollower` | `0x326880` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444f0` | — | — | DATA | No | Yes |
| `0x32688c` | CTaskComplexGangFollower::SetFollowLeader | CTaskComplexGangFollower | COMPUTED_CALL | Yes | Yes |
| `0x8823b8` | — | — | INDIRECTION | No | Yes |
| `0x8f8ba8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
