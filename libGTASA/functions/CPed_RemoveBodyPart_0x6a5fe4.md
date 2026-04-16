# Function: `RemoveBodyPart`

> **Qualified Name:** `CPed::RemoveBodyPart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5fe4` |
| **Signature** | `void RemoveBodyPart(CPed * this, int32 index, int8 dirn)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6a5fe4` .. `0x6a6033` |

## Function Metadata

**Comment:**

PedFight.cpp:256
DWARF DIE: d8a8f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveBodyPart(CPed * this, int32 index, int8 dirn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5fe4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveBodyPart(CPed * this, int32 index, int8 dirn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShootLimbs @ 0x31e9f0 | CLocalisation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedFight.cpp:256
   DWARF DIE: d8a8f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveBodyPart(CPed * this, int32 index, int8 dirn) */

void __thiscall CPed::RemoveBodyPart(CPed *this,int32 index,int8 dirn)

{
  bool8 bVar1;
  
  if (((this->m_aPedFrames[index]->field_2).pFrame != (RwFrame *)0x0) &&
     (bVar1 = CLocalisation::ShootLimbs(), bVar1 != '\0')) {
    *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags | 0x8000;
    this->m_nLimbRemoveIndex = (int8)index;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5ff8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6a5ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6a5ffc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a5ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6a6000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 5 | `0x6a6000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a6000` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a6004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6a6004` | **CBRANCH** | `` | `(ram, 0x6a6028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6a6008` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e9f0, 8)` | Direct function call |
| 10 | `0x6a6010` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6a6010` | **CBRANCH** | `` | `(ram, 0x6a6028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a6014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a6018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 14 | `0x6a6018` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x6a601c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000, 8)` | Bitwise OR |
| 16 | `0x6a6020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 17 | `0x6a6020` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6a6024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 19 | `0x6a6024` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x6a6024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a6030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 21 | 84 | 63 |
| dirn | (register, 0x4010, 1) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| this | (register, 0x4000, 8) | ? | — | 130 | 133 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| dirn | typedef int8 char | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5fe4 | — |
| block_1 | BlockNode | B1 | 0x6a6008 | — |
| block_2 | BlockNode | B2 | 0x6a6014 | — |
| block_3 | BlockNode | B3 | 0x6a6028 | — |
| stmt_0 | StmtNode | assignment | 0x6a5ff8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6a5ffc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5ffc | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5ffc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x6a6000 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a6000 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a6000 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a6004 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6a6004 | 8 |
| expr_17 | ExprNode | None (ram, 0x6a6028, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6a6008 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x31e9f0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a6010 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6a6010 | 11 |
| expr_23 | ExprNode | None (ram, 0x6a6028, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a6014 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6a6018 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a6018 | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a601c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6a6020 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a6020 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6a6024 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a6024 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a6024 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x930, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6a6030 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5ff8 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6a5ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6a5ffc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 3 | 0x6a5ffc | (unique, 0xc200, 8) = ptradd((unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6a6000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 5 | 0x6a6000 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6a6000 | (unique, 0x1000004b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 7 | 0x6a6004 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a6004 | if ((unique, 0x31600, 1)) goto (ram, 0x6a6028, 1) |  | (ram, 0x6a6028, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6a6008 | (register, 0x4000, 1) = (ram, 0x31e9f0, 8)() | (register, 0x4000, 1) | (ram, 0x31e9f0, 8) | inferred |
| 10 | 0x6a6010 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6a6010 | if ((unique, 0x31500, 1)) goto (ram, 0x6a6028, 1) |  | (ram, 0x6a6028, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6a6014 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 13 | 0x6a6018 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 14 | 0x6a6018 | (unique, 0x10000053, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000053, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x6a601c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000, 8) | inferred |
| 16 | 0x6a6020 | *((unique, 0x1000005b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (register, 0x4048, 8) | exact |
| 17 | 0x6a6020 | (unique, 0x1000005b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000005b, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6a6024 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 19 | 0x6a6024 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6a6024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x930, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x930, 8) | inferred |
| 21 | 0x6a6030 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5fe4\n0x6a6004"]
    BB1["Block 1\n0x6a6008\n0x6a6010"]
    BB2["Block 2\n0x6a6014\n0x6a6024"]
    BB3["Block 3\n0x6a6028\n0x6a6030"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5fe4 | 0x6a6004 | 0 | 2 |
| 1 | 0x6a6008 | 0x6a6010 | 1 | 2 |
| 2 | 0x6a6014 | 0x6a6024 | 1 | 1 |
| 3 | 0x6a6028 | 0x6a6030 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5fe4\n0x6a6007"]
    BB1["Block 1\n0x6a6008\n0x6a6013"]
    BB2["Block 2\n0x6a6014\n0x6a6027"]
    BB3["Block 3\n0x6a6028\n0x6a6033"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5fe4 | 0x6a6007 | 9 |
| 1 | 0x6a6008 | 0x6a6013 | 3 |
| 2 | 0x6a6014 | 0x6a6027 | 5 |
| 3 | 0x6a6028 | 0x6a6033 | 3 |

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
| parameter | index | typedef int32 sdword |
| parameter | dirn | typedef int8 char |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e9f0, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveBodyPart["RemoveBodyPart"]
    RemoveBodyPart_caller["RemoveBodyPart"]
    RemoveBodyPart_caller --> RemoveBodyPart
    ShootLimbs_callee["ShootLimbs"]
    RemoveBodyPart -->|"call"| ShootLimbs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBodyPart` | `CPed` | `0x320230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShootLimbs` | `CLocalisation` | `0x31e9f0` | `0x6a6008` | No | Yes | ShootLimbs |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411c8` | — | — | DATA | No | Yes |
| `0x32023c` | CPed::RemoveBodyPart | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d250` | — | — | INDIRECTION | No | Yes |
| `0x8e3e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::RemoveBodyPart | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
