# Function: `StartCountDown`

> **Qualified Name:** `CTaskSimpleUseGun::StartCountDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dff58` |
| **Signature** | `void StartCountDown(CTaskSimpleUseGun * this, uint8 nNumIdleFrames, bool bMax)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6dff58` .. `0x6dff73` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2839
DWARF DIE: ea9fb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartCountDown(CTaskSimpleUseGun * this, uint8 nNumIdleFrames, bool bMax)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dff58
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void StartCountDown(CTaskSimpleUseGun * this, uint8 nNumIdleFrames, bool bMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: byte | byte
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* TaskAttack.cpp:2839
   DWARF DIE: ea9fb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartCountDown(CTaskSimpleUseGun * this, uint8 nNumIdleFrames,
   bool bMax) */

void __thiscall
CTaskSimpleUseGun::StartCountDown(CTaskSimpleUseGun *this,uint8 nNumIdleFrames,bool bMax)

{
  byte bVar1;
  
  bVar1 = nNumIdleFrames;
  if ((bMax) && (bVar1 = this->m_nCountDownFrames, nNumIdleFrames <= this->m_nCountDownFrames)) {
    bVar1 = nNumIdleFrames;
  }
  this->m_nCountDownFrames = bVar1;
  this->m_bFiredGun = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dff58` | **CBRANCH** | `` | `(ram, 0x6dff68, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6dff58` | **COPY** | `(unique, 0x10000023, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 2 | `0x6dff5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6dff5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dff60` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 5 | `0x6dff64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6dff64` | **COPY** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 7 | `0x6dff64` | **COPY** | `(unique, 0x10000025, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 8 | `0x6dff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 9 | `0x6dff68` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x10000023, 1), (unique, 0x10000024, 1), (unique, 0x10000025...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6dff68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dff6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x6dff6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6dff70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMax | (register, 0x4010, 1) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 86 | 2 |
| bVar1 | (unique, 0x10000023, 1) | ? | — | 76 | 87 | 11 |
| bVar1 | (unique, 0x10000024, 1) | ? | — | 76 | 88 | 12 |
| bVar1 | (unique, 0x10000025, 1) | ? | — | 76 | 89 | 13 |
| bVar1 | (register, 0x4008, 1) | ? | — | 28 | 76 | 48 |
| nNumIdleFrames | (register, 0x4008, 1) | ? | — | 12 | 89 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMax | bool | 1 |
| this | CTaskSimpleUseGun * | 1 |
| nNumIdleFrames | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4008, 1) | 0x6dff68 | STORE@0x6dff68 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dff58 | — |
| block_1 | BlockNode | B1 | 0x6dff5c | — |
| block_2 | BlockNode | B2 | 0x6dff64 | — |
| block_3 | BlockNode | B3 | 0x6dff68 | — |
| stmt_0 | StmtNode | branch | 0x6dff58 | 0 |
| expr_1 | ExprNode | None (ram, 0x6dff68, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dff58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 1) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6dff5c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dff5c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dff60 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6dff64 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dff64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dff64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 1) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | store | 0x6dff68 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dff68 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 1) (unique, 0x10000023, 1), (unique, 0x10000024, 1), (uniq... | — | — |
| stmt_20 | StmtNode | assignment | 0x6dff68 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6dff6c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dff6c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6dff70 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dff58 | if ((register, 0x4010, 1)) goto (ram, 0x6dff68, 1) |  | (ram, 0x6dff68, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x6dff58 | (unique, 0x10000023, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000023, 1) | (register, 0x4008, 1) | inferred |
| 2 | 0x6dff5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6dff5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 4 | 0x6dff60 | (register, 0x105, 1) = int_lessequal((register, 0x4008, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 5 | 0x6dff64 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 6 | 0x6dff64 | (unique, 0x10000024, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x6dff64 | (unique, 0x10000025, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000025, 1) | (register, 0x4008, 1) | inferred |
| 8 | 0x6dff68 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 9 | 0x6dff68 | (register, 0x4008, 1) = phi((unique, 0x10000023, 1), (unique, 0x10000024, 1), (unique, 0x10000025, 1)) | (register, 0x4008, 1) | (unique, 0x10000023, 1), (unique, 0x10000024, 1), (unique, 0x100000... | inferred |
| 10 | 0x6dff68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 11 | 0x6dff6c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x6dff6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 13 | 0x6dff70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6dff58\n0x6dff58"]
    BB1["Block 1\n0x6dff5c\n0x6dff64"]
    BB2["Block 2\n0x6dff64\n0x6dff64"]
    BB3["Block 3\n0x6dff68\n0x6dff70"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dff58 | 0x6dff58 | 0 | 2 |
| 1 | 0x6dff5c | 0x6dff64 | 1 | 2 |
| 2 | 0x6dff64 | 0x6dff64 | 1 | 1 |
| 3 | 0x6dff68 | 0x6dff70 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dff58\n0x6dff5b"]
    BB1["Block 1\n0x6dff5c\n0x6dff67"]
    BB2["Block 2\n0x6dff68\n0x6dff73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dff58 | 0x6dff5b | 1 |
| 1 | 0x6dff5c | 0x6dff67 | 3 |
| 2 | 0x6dff68 | 0x6dff73 | 3 |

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
| parameter | bMax | bool |
| parameter | this | CTaskSimpleUseGun * |
| parameter | nNumIdleFrames | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed88` | — | — | INDIRECTION | No | Yes |
| `0x8eb028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6dff68` | CTaskSimpleUseGun::StartCountDown | CTaskSimpleUseGun::StartCountDown | CTaskSimpleUseGun | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
