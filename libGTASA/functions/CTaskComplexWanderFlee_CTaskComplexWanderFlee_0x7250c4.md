# Function: `CTaskComplexWanderFlee`

> **Qualified Name:** `CTaskComplexWanderFlee::CTaskComplexWanderFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7250c4` |
| **Signature** | `void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int iMoveState, UINT8 iDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderFlee` |
| **Class** | `CTaskComplexWanderFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7250c4` .. `0x725103` |

## Function Metadata

**Comment:**

TaskFlee.cpp:19
DWARF DIE: f788d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int iMoveState, UINT8 iDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7250c4
 * Qualified namespace: CTaskComplexWanderFlee
 * Class / struct (namespace): CTaskComplexWanderFlee
 * Signature: void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int iMoveState, UINT8 iDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: int | int
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: CTaskComplexWanderFlee * | CTaskComplexWanderFlee
 */

/* TaskFlee.cpp:19
   DWARF DIE: f788d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int
   iMoveState, UINT8 iDir) */

void __thiscall
CTaskComplexWanderFlee::CTaskComplexWanderFlee
          (CTaskComplexWanderFlee *this,int iMoveState,UINT8 iDir)

{
  CTaskComplexWander::CTaskComplexWander(&this->super_CTaskComplexWander,iMoveState,iDir,false,0.5);
  (this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWanderFlee_00938418;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7250e4` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x10000031, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1 | `0x7250e4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7250f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 3 | `0x7250f4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x938418, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7250f4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7250f4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7250f4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7250f4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7250f4` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 9 | `0x725100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| iDir | (register, 0x4010, 1) | ? | — | 29 | 29 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 88 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| iDir | typedef UINT8 uchar | 1 |
| this | CTaskComplexWanderFlee * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7250c4 | — |
| stmt_0 | StmtNode | call | 0x7250e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x10000031, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x7250e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7250f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7250f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x938418, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7250f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7250f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7250f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7250f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7250f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_18 | StmtNode | return | 0x725100 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7250e4 | (ram, 0x32d3a0, 8)((unique, 0x10000031, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x10000031, 8), (register, 0x4008, 4),... | inferred |
| 1 | 0x7250e4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7250f4 | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 3 | 0x7250f4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x938418, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x938418, 8) | inferred |
| 4 | 0x7250f4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7250f4 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7250f4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7250f4 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7250f4 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 9 | 0x725100 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250c4\n0x725100"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7250c4 | 0x725100 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250c4\n0x725103"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7250c4 | 0x725103 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | iDir | typedef UINT8 uchar |
| parameter | this | CTaskComplexWanderFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWanderFlee["CTaskComplexWanderFlee"]
    CTaskComplexWander_callee["CTaskComplexWander"]
    CTaskComplexWanderFlee -->|"call"| CTaskComplexWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x7250e4` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820c8` | — | — | INDIRECTION | No | Yes |
| `0x8f7e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderFlee::CTaskComplexWanderFlee | CTaskComplexWanderFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderFlee`

```mermaid
classDiagram
    class CTaskComplexWanderFlee {
        CTaskComplexWander super_CTaskComplexWander
        CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ControlSubTask()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938408`
