# Function: `RpAnimBlendAllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a17c` |
| **Signature** | `void RpAnimBlendAllocateData(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56a17c` .. `0x56a1b7` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:115
DWARF DIE: 8582b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a17c
 * Signature: void RpAnimBlendAllocateData(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAnimBlendClumpData @ 0x32d390 | CAnimBlendClumpData
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

/* RpAnimBlend.cpp:115
   DWARF DIE: 8582b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RpAnimBlendAllocateData(RpClump *pClump)

{
  CAnimBlendClumpData *this;
  
  this = operator_new(0x28);
  CAnimBlendClumpData::CAnimBlendClumpData(this);
  *(CAnimBlendClumpData **)(&(pClump->object).type + ClumpOffset) = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x56a190` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56a198` | **CALL** | `` | `(ram, 0x32d390, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x56a198` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56a1a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x56a1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x56a1a8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56a1a8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56a1a8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56a1a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x56a1a8` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x56a1b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x56a1b4` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 37 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a17c | — |
| stmt_0 | StmtNode | call | 0x56a190 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a190 | 1 |
| expr_3 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | call | 0x56a198 | 2 |
| expr_5 | ExprNode | None (ram, 0x32d390, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a198 | 3 |
| expr_7 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a1a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_10 | StmtNode | store | 0x56a1a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a1a8 | 6 |
| expr_13 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a1a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a1a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a1a8 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x56a1a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | return | 0x56a1b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a1b4 | 12 |
| expr_25 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a190 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 1 | 0x56a190 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x16, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x16, 4) | inferred |
| 2 | 0x56a198 | (ram, 0x32d390, 8)((register, 0x4000, 8)) |  | (ram, 0x32d390, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x56a198 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x19, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x56a1a4 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 5 | 0x56a1a8 | *((unique, 0x10000032, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4000, 8) | exact |
| 6 | 0x56a1a8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x25, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x25, 4) | inferred |
| 7 | 0x56a1a8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56a1a8 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56a1a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x56a1a8 | (unique, 0x10000032, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000032, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x56a1b4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x56a1b4 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a17c\n0x56a1b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a17c | 0x56a1b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a17c\n0x56a1b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a17c | 0x56a1b7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d390, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendAllocateData["RpAnimBlendAllocateData"]
    RpAnimBlendAllocateData_caller["RpAnimBlendAllocateData"]
    RpAnimBlendAllocateData_caller --> RpAnimBlendAllocateData
    operator_new_callee["operator.new"]
    RpAnimBlendAllocateData -->|"call"| operator_new_callee
    CAnimBlendClumpData_callee["CAnimBlendClumpData"]
    RpAnimBlendAllocateData -->|"call"| CAnimBlendClumpData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendAllocateData` | `—` | `0x32c1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x56a190` | No | Yes | operator.new |
| `CAnimBlendClumpData` | `CAnimBlendClumpData` | `0x32d390` | `0x56a198` | No | Yes | CAnimBlendClumpData |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947180` | — | — | DATA | No | Yes |
| `0x32c1ac` | RpAnimBlendAllocateData | — | COMPUTED_CALL | Yes | Yes |
| `0x876078` | — | — | INDIRECTION | No | Yes |
| `0x8c5ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendAllocateData | — | WRITE | Yes | Yes |
