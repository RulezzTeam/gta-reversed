# Function: `AbortIK`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::AbortIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3134` |
| **Signature** | `void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6e3134` .. `0x6e3147` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5166
DWARF DIE: eaf868
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e3134
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5166
   DWARF DIE: eaf868
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed) */

void __thiscall CTaskComplexKillPedOnFoot::AbortIK(CTaskComplexKillPedOnFoot *this,CPed *pPed)

{
  undefined1 *puVar1;
  
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3134` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e3134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e3138` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 3 | `0x6e3138` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x6e313c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 5 | `0x6e3140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x6e3140` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6e3144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 16 | 18 | 2 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFoot * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e3134 | — |
| stmt_0 | StmtNode | assignment | 0x6e3134 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e3134 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e3138 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e3138 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e313c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6e3140 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e3140 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | return | 0x6e3144 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e3134 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6e3134 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6e3138 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 3 | 0x6e3138 | (unique, 0x10000018, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000018, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x6e313c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 5 | 0x6e3140 | *((unique, 0x10000020, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4048, 8) | exact |
| 6 | 0x6e3140 | (unique, 0x10000020, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000020, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6e3144 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3134\n0x6e3144"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3134 | 0x6e3144 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3134\n0x6e3147"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e3134 | 0x6e3147 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFoot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef80` | — | — | INDIRECTION | No | Yes |
| `0x8eb868` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
