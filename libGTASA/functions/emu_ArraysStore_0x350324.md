# Function: `emu_ArraysStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350324` |
| **Signature** | `u_native emu_ArraysStore(GLboolean cpuSide, GLboolean claimCPUPtr)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x350324` .. `0x35036f` |

## Function Metadata

**Comment:**

ImplArrays.cpp:382
DWARF DIE: 56c05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350324
 * Signature: u_native emu_ArraysStore(GLboolean cpuSide, GLboolean claimCPUPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: ArrayState @ 0x3506b8 | ArrayState
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: ArrayState * | ArrayState
 */

/* ImplArrays.cpp:382
   DWARF DIE: 56c05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

u_native emu_ArraysStore(GLboolean cpuSide,GLboolean claimCPUPtr)

{
  ArrayState *this;
  
                    /* Unresolved local var: ArrayState * newState@[???] */
  this = operator_new(0xe0);
  ArrayState::ArrayState(this,&staticState,cpuSide,claimCPUPtr);
  return (u_native)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xe0, 8)` | Direct function call |
| 1 | `0x350358` | **CALL** | `` | `(ram, 0x3506b8, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 2 | `0x350358` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x350364` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x35036c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000001a, 8)` | Return from current function |
| 5 | `0x35036c` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cpuSide | (register, 0x4000, 1) | ? | — | 36 | 36 | 0 |
| claimCPUPtr | (register, 0x4008, 1) | ? | — | 36 | 36 | 0 |
| this | (register, 0x4000, 8) | ? | — | 28 | 49 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cpuSide | typedef GLboolean uchar | 1 |
| claimCPUPtr | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350324 | — |
| stmt_0 | StmtNode | call | 0x350340 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xe0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x350358 | 1 |
| expr_3 | ExprNode | None (ram, 0x3506b8, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x350358 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x350364 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x35036c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35036c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350340 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xe0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xe0, 8) | inferred |
| 1 | 0x350358 | (ram, 0x3506b8, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 1), (register, 0x4008, 1)) |  | (ram, 0x3506b8, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 2 | 0x350358 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 3 | 0x350364 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x35036c | return (unique, 0x1000001a, 8) |  | (const, 0x0, 8), (unique, 0x1000001a, 8) | inferred |
| 5 | 0x35036c | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350324\n0x35036c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350324 | 0x35036c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350324\n0x35036f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350324 | 0x35036f | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cpuSide | typedef GLboolean uchar |
| parameter | claimCPUPtr | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x3506b8, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000001a |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysStore["emu_ArraysStore"]
    emu_ArraysStore_caller["emu_ArraysStore"]
    emu_ArraysStore_caller --> emu_ArraysStore
    operator_new_callee["operator.new"]
    emu_ArraysStore -->|"call"| operator_new_callee
    ArrayState_callee["ArrayState"]
    emu_ArraysStore -->|"call"| ArrayState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysStore` | `—` | `0x32a2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x350340` | No | Yes | operator.new |
| `ArrayState` | `ArrayState` | `0x3506b8` | `0x350358` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946200` | — | — | DATA | No | Yes |
| `0x32a2ac` | emu_ArraysStore | — | COMPUTED_CALL | Yes | Yes |
| `0x8677c0` | — | — | INDIRECTION | No | Yes |
| `0x88ab48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | emu_ArraysStore | — | WRITE | Yes | Yes |
