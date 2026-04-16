# Function: `~CPedModelInfo`

> **Qualified Name:** `CPedModelInfo::~CPedModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55dce4` |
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
| **Body Range** | `0x55dce4` .. `0x55dd2b` |

## Function Metadata

**Comment:**

PedModelInfo.h:71
DWARF DIE: 811334
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPedModelInfo(CPedModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55dce4
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void ~CPedModelInfo(CPedModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: operator_delete @ 0x32eb50 | CColModel
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CColModel * | CColModel
 * TYPE: CPedModelInfo * | CPedModelInfo
 */

/* PedModelInfo.h:71
   DWARF DIE: 811334
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPedModelInfo(CPedModelInfo * this) */

void __thiscall CPedModelInfo::~CPedModelInfo(CPedModelInfo *this)

{
  CColModel *this_00;
  
                    /* Begin: inline void ~CPedModelInfo(CPedModelInfo * this) */
  this_00 = this->m_pHitColModel;
  (this->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo =
       (_func_int **)&PTR__CPedModelInfo_0092f310;
  if (this_00 != (CColModel *)0x0) {
    CColModel::~CColModel(this_00);
    CColModel::operator_delete(this_00);
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dcf8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55dcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55dd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 3 | `0x55dd04` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92f310, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55dd04` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55dd04` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55dd04` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55dd04` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 8 | `0x55dd08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x55dd08` | **CBRANCH** | `` | `(ram, 0x55dd1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55dd10` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x55dd18` | **CALL** | `` | `(ram, 0x32eb50, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x55dd28` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x55dd28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x40a0, 8) | ? | — | 22 | 41 | 19 |
| this | (register, 0x4000, 8) | ? | — | 56 | 108 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55dce4 | — |
| block_1 | BlockNode | B1 | 0x55dd0c | — |
| block_2 | BlockNode | B2 | 0x55dd1c | — |
| stmt_0 | StmtNode | load | 0x55dcf8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55dcf8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55dd04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55dd04 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92f310, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55dd04 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55dd04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55dd04 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55dd04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55dd08 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55dd08 | 9 |
| expr_19 | ExprNode | None (ram, 0x55dd1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x55dd10 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b160, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55dd18 | 11 |
| expr_23 | ExprNode | None (ram, 0x32eb50, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55dd28 | 12 |
| expr_25 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x55dd28 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dcf8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55dcf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x55dd04 | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 3 | 0x55dd04 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92f310, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92f310, 8) | inferred |
| 4 | 0x55dd04 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55dd04 | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55dd04 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55dd04 | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 8 | 0x55dd08 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55dd08 | if ((unique, 0x31600, 1)) goto (ram, 0x55dd1c, 1) |  | (ram, 0x55dd1c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x55dd10 | (ram, 0x32b160, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b160, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x55dd18 | (ram, 0x32eb50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32eb50, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x55dd28 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x55dd28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55dce4\n0x55dd08"]
    BB1["Block 1\n0x55dd0c\n0x55dd18"]
    BB2["Block 2\n0x55dd1c\n0x55dd28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55dce4 | 0x55dd08 | 0 | 2 |
| 1 | 0x55dd0c | 0x55dd18 | 1 | 1 |
| 2 | 0x55dd1c | 0x55dd28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55dce4\n0x55dd0b"]
    BB1["Block 1\n0x55dd0c\n0x55dd1b"]
    BB2["Block 2\n0x55dd1c\n0x55dd2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55dce4 | 0x55dd0b | 10 |
| 1 | 0x55dd0c | 0x55dd1b | 4 |
| 2 | 0x55dd1c | 0x55dd2b | 4 |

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
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32eb50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedModelInfo["~CPedModelInfo"]
    _CColModel_callee["~CColModel"]
    _CPedModelInfo -->|"call"| _CColModel_callee
    operator_delete_callee["operator_delete"]
    _CPedModelInfo -->|"call"| operator_delete_callee
    operator_delete_callee["operator.delete"]
    _CPedModelInfo -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` | `0x55dd10` | No | Yes | ~CColModel |
| `operator_delete` | `CColModel` | `0x32eb50` | `0x55dd18` | No | Yes | operator_delete |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x55dd28` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8758d0` | — | — | INDIRECTION | No | Yes |
| `0x8c4158` | — | — | DATA | No | Yes |
| `0x92f318` | — | — | DATA | No | Yes |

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
