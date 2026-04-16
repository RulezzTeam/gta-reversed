# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexObserveTrafficLights::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f27b0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexObserveTrafficLights * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexObserveTrafficLights` |
| **Class** | `CTaskComplexObserveTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6f27b0` .. `0x6f2807` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1858
DWARF DIE: ed9c84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexObserveTrafficLights * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f27b0
 * Qualified namespace: CTaskComplexObserveTrafficLights
 * Class / struct (namespace): CTaskComplexObserveTrafficLights
 * Signature: CTask * ControlSubTask(CTaskComplexObserveTrafficLights * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LightForPeds @ 0x330b30 | CTrafficLights
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexObserveTrafficLights * | CTaskComplexObserveTrafficLights
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1858
   DWARF DIE: ed9c84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexObserveTrafficLights * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexObserveTrafficLights::ControlSubTask(CTaskComplexObserveTrafficLights *this,CPed *pPed)

{
  UInt8 UVar1;
  uint uVar2;
  CTask *pCVar3;
  
  UVar1 = CTrafficLights::LightForPeds();
  if ((UVar1 == '\0') &&
     (pCVar3 = (this->super_CTaskComplex).m_pSubTask,
     uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,0,0), (uVar2 & 1) != 0)) {
    return (CTask *)0x0;
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f27c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330b30, 8)` | Direct function call |
| 1 | `0x6f27cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x6f27cc` | **CBRANCH** | `` | `(ram, 0x6f27f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6f27d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6f27d0` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f27d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f27e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 7 | `0x6f27e0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f27e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6f27e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f27e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x6f27f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6f27f4` | **CBRANCH** | `` | `(ram, 0x6f27fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f27f4` | **INT_AND** | `(unique, 0x1000001a, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x6f27f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f27f8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f27f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f27fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f27fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6f2804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x6f2804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 159 | 162 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 28 | 161 | 133 |
| uVar2 | (register, 0x4000, 4) | ? | — | 39 | 139 | 100 |
| UVar1 | (register, 0x4000, 1) | ? | — | 22 | 25 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLights * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexObserveTrafficLights * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f27b0 | — |
| block_1 | BlockNode | B1 | 0x6f27d0 | — |
| block_2 | BlockNode | B2 | 0x6f27fc | — |
| block_3 | BlockNode | B3 | 0x6f27f8 | — |
| stmt_0 | StmtNode | call | 0x6f27c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x330b30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f27cc | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6f27cc | 2 |
| expr_5 | ExprNode | None (ram, 0x6f27f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | load | 0x6f27d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f27d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f27d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f27e0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f27e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f27e4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f27e4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6f27e8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f27f4 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6f27f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f27fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f27f4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6f27f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f27f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f27f8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f27fc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f27fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6f2804 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f2804 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f27c4 | (register, 0x4000, 1) = (ram, 0x330b30, 8)() | (register, 0x4000, 1) | (ram, 0x330b30, 8) | inferred |
| 1 | 0x6f27cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x6f27cc | if ((unique, 0x31300, 1)) goto (ram, 0x6f27f8, 1) |  | (ram, 0x6f27f8, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x6f27d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6f27d0 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f27d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f27e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 7 | 0x6f27e0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f27e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6f27e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6f27e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 11 | 0x6f27f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001a, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6f27f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f27fc, 1) |  | (ram, 0x6f27fc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x6f27f4 | (unique, 0x1000001a, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x1000001a, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 14 | 0x6f27f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f27f8 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f27f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f27fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6f27fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6f2804 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6f2804 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f27b0\n0x6f27cc"]
    BB1["Block 1\n0x6f27d0\n0x6f27f4"]
    BB2["Block 2\n0x6f27fc\n0x6f2804"]
    BB3["Block 3\n0x6f27f8\n0x6f2804"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f27b0 | 0x6f27cc | 0 | 2 |
| 1 | 0x6f27d0 | 0x6f27f4 | 1 | 2 |
| 2 | 0x6f27fc | 0x6f2804 | 1 | 0 |
| 3 | 0x6f27f8 | 0x6f2804 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f27b0\n0x6f27cf"]
    BB1["Block 1\n0x6f27d0\n0x6f27f7"]
    BB2["Block 2\n0x6f27f8\n0x6f27fb"]
    BB3["Block 3\n0x6f27fc\n0x6f2807"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f27b0 | 0x6f27cf | 8 |
| 1 | 0x6f27d0 | 0x6f27f7 | 10 |
| 2 | 0x6f27f8 | 0x6f27fb | 1 |
| 3 | 0x6f27fc | 0x6f2807 | 3 |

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
| parameter | this | CTaskComplexObserveTrafficLights * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330b30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    LightForPeds_callee["LightForPeds"]
    ControlSubTask -->|"call"| LightForPeds_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LightForPeds` | `CTrafficLights` | `0x330b30` | `0x6f27c4` | No | Yes | LightForPeds |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f27e8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f818` | — | — | INDIRECTION | No | Yes |
| `0x8edc10` | — | — | DATA | No | Yes |
| `0x934b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexObserveTrafficLights::ControlSubTask | CTaskComplexObserveTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTaskComplexObserveTrafficLights`

```mermaid
classDiagram
    class CTaskComplexObserveTrafficLights {
        CTaskComplex super_CTaskComplex
        CTaskTimer m_timer
        CTaskComplexObserveTrafficLights()
        CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual ~CTaskComplexObserveTrafficLights()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934aa8`
