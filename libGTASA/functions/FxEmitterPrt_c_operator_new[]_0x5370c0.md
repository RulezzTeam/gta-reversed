# Function: `operator_new[]`

> **Qualified Name:** `FxEmitterPrt_c::operator_new[]`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5370c0` |
| **Signature** | `void * operator_new[](size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `FxEmitterPrt_c` |
| **Class** | `FxEmitterPrt_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5370c0` .. `0x5370df` |

## Function Metadata

**Comment:**

fxEmitter.cpp:358
DWARF DIE: 76f2fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator new[]

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5370c0
 * Qualified namespace: FxEmitterPrt_c
 * Class / struct (namespace): FxEmitterPrt_c
 * Signature: void * operator_new[](size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint8 * | uint8
 */

/* fxEmitter.cpp:358
   DWARF DIE: 76f2fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator new[] */

void * FxEmitterPrt_c::operator_new__(size_t nSize)

{
  uint8 *puVar1;
  
  puVar1 = FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,(int32)nSize,4);
  return puVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5370dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319440, 8), (unique, 0x10000019, 8), (unique, 0x10000009, 4),...` | Direct function call |
| 1 | `0x5370dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x5370dc` | **SUBPIECE** | `(unique, 0x10000009, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5370dc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5370dc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| puVar1 | (register, 0x4000, 8) | ? | — | 14 | 15 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| puVar1 | uint8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5370c0 | — |
| stmt_0 | StmtNode | call | 0x5370dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x319440, 8), (unique, 0x10000019, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | return | 0x5370dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5370dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5370dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5370dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5370dc | (register, 0x4000, 8) = (ram, 0x319440, 8)((unique, 0x10000019, 8), (unique, 0x10000009, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x319440, 8), (unique, 0x10000019, 8), (unique, 0x10000009, 4... | inferred |
| 1 | 0x5370dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x5370dc | (unique, 0x10000009, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x5370dc | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 4 | 0x5370dc | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x100, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x100, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5370c0\n0x5370dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5370c0 | 0x5370dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5370c0\n0x5370df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5370c0 | 0x5370df | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319440, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new__["operator_new[]"]
    operator_new___caller["operator_new[]"]
    operator_new___caller --> operator_new__
    GetMem_callee["GetMem"]
    operator_new__ -->|"call"| GetMem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new[]` | `FxEmitterPrt_c` | `0x327bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x5370dc` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e98` | — | — | DATA | No | Yes |
| `0x327bdc` | FxEmitterPrt_c::operator_new[] | FxEmitterPrt_c | COMPUTED_CALL | Yes | Yes |
| `0x873578` | — | — | INDIRECTION | No | Yes |
| `0x8bbe68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | FxEmitterPrt_c::operator_new[] | FxEmitterPrt_c | DATA | Yes | Yes |

## Class Context: `FxEmitterPrt_c`

```mermaid
classDiagram
    class FxEmitterPrt_c {
        Particle_c super_Particle_c
        float m_life
        float m_currLife
        RwV3d m_pos
        RwV3d m_vel
        operator_new[]()
        operator_new[]()
    }
    note "No inheritance relations found"
```

