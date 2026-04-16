# Function: `SetPipelineID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674390` |
| **Signature** | `uint32 SetPipelineID(RpAtomic * pAtomic, uint32 pipelineID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x674390` .. `0x6743a3` |

## Function Metadata

**Comment:**

PipelinePlugin.cpp:132
DWARF DIE: cbc620
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674390
 * Signature: uint32 SetPipelineID(RpAtomic * pAtomic, uint32 pipelineID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PipelinePlugin.cpp:132
   DWARF DIE: cbc620
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 SetPipelineID(RpAtomic *pAtomic,uint32 pipelineID)

{
  *(uint32 *)(&(pAtomic->object).object.type + gPluginOffset) = pipelineID;
  return pipelineID;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674394` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98bdb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x674398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 4)` | Store value to memory address |
| 2 | `0x674398` | **INDIRECT** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x674398` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x674398` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x674398` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x674398` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x674398` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x6743a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x6743a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x6743a0` | **COPY** | `(ram, 0x98bdb8, 4)` | `(ram, 0x98bdb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| pipelineID | (register, 0x4008, 4) | ? | — | 9 | 14 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pipelineID | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674390 | — |
| stmt_0 | StmtNode | assignment | 0x674394 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98bdb8, 4) | — | — |
| stmt_2 | StmtNode | store | 0x674398 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x674398 | 2 |
| expr_5 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x674398 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x674398 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x674398 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x674398 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x674398 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6743a0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6743a0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6743a0 | 10 |
| expr_21 | ExprNode | (ram, 0x98bdb8, 4) (ram, 0x98bdb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674394 | (register, 0x4040, 8) = int_sext((ram, 0x98bdb8, 4)) | (register, 0x4040, 8) | (ram, 0x98bdb8, 4) | inferred |
| 1 | 0x674398 | *((unique, 0x10000030, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 4) | exact |
| 2 | 0x674398 | (ram, 0x98bdb8, 4) = indirect((ram, 0x98bdb8, 4), (const, 0x9, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4), (const, 0x9, 4) | inferred |
| 3 | 0x674398 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x674398 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x674398 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x674398 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x674398 | (unique, 0x10000030, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000030, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x6743a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x6743a0 | (register, 0x4000, 4) = copy((register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x6743a0 | (ram, 0x98bdb8, 4) = copy((ram, 0x98bdb8, 4)) | (ram, 0x98bdb8, 4) | (ram, 0x98bdb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674390\n0x6743a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674390 | 0x6743a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674390\n0x6743a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674390 | 0x6743a3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pipelineID | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPipelineID["SetPipelineID"]
    SetPipelineID_caller["SetPipelineID"]
    SetPipelineID_caller --> SetPipelineID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPipelineID` | `—` | `0x328fe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458a0` | — | — | DATA | No | Yes |
| `0x328fec` | SetPipelineID | — | COMPUTED_CALL | Yes | Yes |
| `0x87be88` | — | — | INDIRECTION | No | Yes |
| `0x8debf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x98b000` | — | SetPipelineID | — | DATA | Yes | Yes |
