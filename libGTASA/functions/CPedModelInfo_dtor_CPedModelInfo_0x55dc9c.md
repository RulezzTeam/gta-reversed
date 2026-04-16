# Function: `~CPedModelInfo`

> **Qualified Name:** `CPedModelInfo::~CPedModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55dc9c` |
| **Signature** | `void ~CPedModelInfo(CPedModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55dc9c` .. `0x55dce3` |

## Function Metadata

**Comment:**

PedModelInfo.h:71
DWARF DIE: 8112f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPedModelInfo(CPedModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55dc9c
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void ~CPedModelInfo(CPedModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: operator_delete @ 0x32eb50 | CColModel
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: CColModel * | CColModel
 */

/* PedModelInfo.h:71
   DWARF DIE: 8112f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPedModelInfo(CPedModelInfo * this) */

void __thiscall CPedModelInfo::~CPedModelInfo(CPedModelInfo *this)

{
  CColModel *this_00;
  
  this_00 = this->m_pHitColModel;
  (this->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo =
       (_func_int **)&PTR__CPedModelInfo_0092f310;
  if (this_00 != (CColModel *)0x0) {
    CColModel::~CColModel(this_00);
    CColModel::operator_delete(this_00);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dcac` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55dcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 3 | `0x55dcb8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x92f310, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55dcb8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55dcb8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55dcb8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55dcb8` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x55dcbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x55dcbc` | **CBRANCH** | `` | `(ram, 0x55dcd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55dcc4` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x4098, 8)` | Direct function call |
| 11 | `0x55dcd4` | **CALL** | `` | `(ram, 0x32eb50, 8), (register, 0x4098, 8)` | Direct function call |
| 12 | `0x55dcd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x55dce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 84 | 85 | 1 |
| this_00 | (register, 0x4098, 8) | ? | — | 18 | 45 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55dc9c | — |
| block_1 | BlockNode | B1 | 0x55dcd8 | — |
| block_2 | BlockNode | B2 | 0x55dcc0 | — |
| stmt_0 | StmtNode | load | 0x55dcac | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55dcac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55dcb8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55dcb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x92f310, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55dcb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55dcb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55dcb8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55dcb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55dcbc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55dcbc | 9 |
| expr_19 | ExprNode | None (ram, 0x55dcd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x55dcc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b160, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55dcd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32eb50, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | return | 0x55dcd4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x55dce0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dcac | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55dcac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x55dcb8 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 3 | 0x55dcb8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x92f310, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x92f310, 8) | inferred |
| 4 | 0x55dcb8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55dcb8 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55dcb8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55dcb8 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x55dcbc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55dcbc | if ((unique, 0x31600, 1)) goto (ram, 0x55dcd8, 1) |  | (ram, 0x55dcd8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x55dcc4 | (ram, 0x32b160, 8)((register, 0x4098, 8)) |  | (ram, 0x32b160, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x55dcd4 | (ram, 0x32eb50, 8)((register, 0x4098, 8)) |  | (ram, 0x32eb50, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x55dcd4 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x55dce0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55dc9c\n0x55dcbc"]
    BB1["Block 1\n0x55dcd8\n0x55dce0"]
    BB2["Block 2\n0x55dcc0\n0x55dcd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55dc9c | 0x55dcbc | 0 | 2 |
| 1 | 0x55dcd8 | 0x55dce0 | 1 | 0 |
| 2 | 0x55dcc0 | 0x55dcd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55dc9c\n0x55dcbf"]
    BB1["Block 1\n0x55dcc0\n0x55dcd7"]
    BB2["Block 2\n0x55dcd8\n0x55dce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55dc9c | 0x55dcbf | 9 |
| 1 | 0x55dcc0 | 0x55dcd7 | 6 |
| 2 | 0x55dcd8 | 0x55dce3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32eb50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedModelInfo["~CPedModelInfo"]
    _CColModel_callee["~CColModel"]
    _CPedModelInfo -->|"call"| _CColModel_callee
    operator_delete_callee["operator_delete"]
    _CPedModelInfo -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` | `0x55dcc4` | No | Yes | ~CColModel |
| `operator_delete` | `CColModel` | `0x32eb50` | `0x55dcd4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8758c8` | — | — | INDIRECTION | No | Yes |
| `0x8c4138` | — | — | DATA | No | Yes |
| `0x92f310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedModelInfo::~CPedModelInfo | CPedModelInfo | WRITE | Yes | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
