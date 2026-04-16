# Function: `ComputeCriticalBlendTime`

> **Qualified Name:** `CVehicleAnimGroup::ComputeCriticalBlendTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b6f74` |
| **Signature** | `float ComputeCriticalBlendTime(CVehicleAnimGroup * this, int index)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicleAnimGroup` |
| **Class** | `CVehicleAnimGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7b6f74` .. `0x7b6fb3` |

## Function Metadata

**Comment:**

VehicleAnimGroupData.cpp:99
DWARF DIE: 11d5525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float ComputeCriticalBlendTime(CVehicleAnimGroup * this, int index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b6f74
 * Qualified namespace: CVehicleAnimGroup
 * Class / struct (namespace): CVehicleAnimGroup
 * Signature: float ComputeCriticalBlendTime(CVehicleAnimGroup * this, int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVehicleAnimGroup * | CVehicleAnimGroup
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* VehicleAnimGroupData.cpp:99
   DWARF DIE: 11d5525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float ComputeCriticalBlendTime(CVehicleAnimGroup * this, int index) */

float __thiscall CVehicleAnimGroup::ComputeCriticalBlendTime(CVehicleAnimGroup *this,int index)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = index - 0x15f;
  fVar2 = 0.0;
  if ((uVar1 < 0x26) && ((0x361bc01fffU >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
    fVar2 = this->m_criticalBlendTimes[*(long *)(&DAT_00862c00 + (long)(int)uVar1 * 8)];
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6f74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x15f, 4)` | Integer subtraction |
| 1 | `0x7b6f7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b6f80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x26, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7b6f80` | **CBRANCH** | `` | `(ram, 0x7b6fb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b6f8c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7b6f94` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 6 | `0x7b6f94` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0x361bc01fff, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x7b6f98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7b6f98` | **CBRANCH** | `` | `(ram, 0x7b6fb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b6f98` | **INT_AND** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 10 | `0x7b6fa4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000042, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7b6fa4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12 | `0x7b6fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b6fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 14 | `0x7b6fa4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x862c00, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b6fa4` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 16 | `0x7b6fa4` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x7b6fac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7b6fac` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b6fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7b6fb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 21 | `0x7b6fb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 62 | 93 | 31 |
| fVar2 | (register, 0x5000, 4) | ? | — | 13 | 93 | 80 |
| fVar2 | (register, 0x5000, 4) | ? | — | 56 | 93 | 37 |
| this | (register, 0x4000, 8) | ? | — | 108 | 108 | 0 |
| index | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 0 | 111 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleAnimGroup * | 1 |
| index | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x7b6fb0 | RETURN@0x7b6fb0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b6f74 | — |
| block_1 | BlockNode | B1 | 0x7b6f84 | — |
| block_2 | BlockNode | B2 | 0x7b6f9c | — |
| block_3 | BlockNode | B3 | 0x7b6fb0 | — |
| stmt_0 | StmtNode | assignment | 0x7b6f74 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x15f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b6f7c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b6f80 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b6f80 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b6fb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b6f8c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b6f94 | 5 |
| expr_11 | ExprNode | (unique, 0x50700, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b6f94 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x361bc01fff, 8), (unique, 0x50700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b6f98 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7b6f98 | 8 |
| expr_17 | ExprNode | None (ram, 0x7b6fb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b6f98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b6fa4 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000042, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b6fa4 | 11 |
| expr_23 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b6fa4 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x7b6fa4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b6fa4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x862c00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b6fa4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 4) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b6fa4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000046, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7b6fac | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b6fac | 18 |
| expr_37 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b6fac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | return | 0x7b6fb0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b6fb0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b6f74 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x15f, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x15f, 4) | exact |
| 1 | 0x7b6f7c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7b6f80 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x26, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x26, 4) | inferred |
| 3 | 0x7b6f80 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b6fb0, 1) |  | (ram, 0x7b6fb0, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7b6f8c | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x7b6f94 | (unique, 0x50700, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 6 | 0x7b6f94 | (register, 0x4048, 8) = int_right((const, 0x361bc01fff, 8), (unique, 0x50700, 8)) | (register, 0x4048, 8) | (const, 0x361bc01fff, 8), (unique, 0x50700, 8) | inferred |
| 7 | 0x7b6f98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7b6f98 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b6fb0, 1) |  | (ram, 0x7b6fb0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7b6f98 | (unique, 0x10000008, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 10 | 0x7b6fa4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000042, 4)) | (unique, 0xb700, 8) | (unique, 0x10000042, 4) | inferred |
| 11 | 0x7b6fa4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7b6fa4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 13 | 0x7b6fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 14 | 0x7b6fa4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x862c00, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x862c00, 8) | inferred |
| 15 | 0x7b6fa4 | (unique, 0x10000042, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000042, 4) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x7b6fa4 | (unique, 0x10000046, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000046, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x7b6fac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7b6fac | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 19 | 0x7b6fac | (unique, 0xc000, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7b6fb0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x7b6fb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6f74\n0x7b6f80"]
    BB1["Block 1\n0x7b6f84\n0x7b6f98"]
    BB2["Block 2\n0x7b6f9c\n0x7b6fac"]
    BB3["Block 3\n0x7b6fb0\n0x7b6fb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b6f74 | 0x7b6f80 | 0 | 2 |
| 1 | 0x7b6f84 | 0x7b6f98 | 1 | 2 |
| 2 | 0x7b6f9c | 0x7b6fac | 1 | 1 |
| 3 | 0x7b6fb0 | 0x7b6fb0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6f74\n0x7b6f83"]
    BB1["Block 1\n0x7b6f84\n0x7b6f9b"]
    BB2["Block 2\n0x7b6f9c\n0x7b6faf"]
    BB3["Block 3\n0x7b6fb0\n0x7b6fb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b6f74 | 0x7b6f83 | 4 |
| 1 | 0x7b6f84 | 0x7b6f9b | 6 |
| 2 | 0x7b6f9c | 0x7b6faf | 5 |
| 3 | 0x7b6fb0 | 0x7b6fb3 | 1 |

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
| parameter | this | CVehicleAnimGroup * |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeCriticalBlendTime["ComputeCriticalBlendTime"]
    ComputeCriticalBlendTime_caller["ComputeCriticalBlendTime"]
    ComputeCriticalBlendTime_caller --> ComputeCriticalBlendTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeCriticalBlendTime` | `CVehicleAnimGroup` | `0x320f60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941860` | — | — | DATA | No | Yes |
| `0x320f6c` | CVehicleAnimGroup::ComputeCriticalBlendTime | CVehicleAnimGroup | COMPUTED_CALL | Yes | Yes |
| `0x885ce8` | — | — | INDIRECTION | No | Yes |
| `0x907df0` | — | — | DATA | No | Yes |

## Class Context: `CVehicleAnimGroup`

```mermaid
classDiagram
    class CVehicleAnimGroup {
        int8 m_firstGroup
        int8 m_secondGroup
        int m_flags
        int m_specialFlags
        float[5] m_criticalBlendTimes
        ComputeCriticalBlendTime()
        ComputeAnimDoorOffsets()
        GetGroup()
        GetGroup()
        ComputeCriticalBlendTime()
    }
    note "No inheritance relations found"
```

