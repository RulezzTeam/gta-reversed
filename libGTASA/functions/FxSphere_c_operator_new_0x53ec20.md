# Function: `operator_new`

> **Qualified Name:** `FxSphere_c::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ec20` |
| **Signature** | `void * operator_new(size_t nSize, int32 allocMethod)` |
| **Return Type** | `void *` |
| **Namespace** | `FxSphere_c` |
| **Class** | `FxSphere_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x53ec20` .. `0x53ec47` |

## Function Metadata

**Comment:**

fxSystem.cpp:73
DWARF DIE: 78bf9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator new

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ec20
 * Qualified namespace: FxSphere_c
 * Class / struct (namespace): FxSphere_c
 * Signature: void * operator_new(size_t nSize, int32 allocMethod)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: void * | void
 */

/* fxSystem.cpp:73
   DWARF DIE: 78bf9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator new */

void * FxSphere_c::operator_new(size_t nSize,int32 allocMethod)

{
  void *pvVar1;
  uint8 *puVar2;
  
  if (allocMethod != 0) {
    pvVar1 = CMemoryMgr::Malloc(nSize);
    return pvVar1;
  }
  puVar2 = FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,(int32)nSize,4);
  return puVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ec24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x53ec24` | **CBRANCH** | `` | `(ram, 0x53ec30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53ec2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x53ec2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x53ec44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319440, 8), (unique, 0x10000023, 8), (unique, 0x10000012, 4),...` | Direct function call |
| 5 | `0x53ec44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x53ec44` | **SUBPIECE** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x53ec44` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ec44` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 4 | 47 | 43 |
| allocMethod | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |
| puVar2 | (register, 0x4000, 8) | ? | — | 18 | 19 | 1 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 4 | 5 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |
| allocMethod | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| puVar2 | uint8 * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ec20 | — |
| block_1 | BlockNode | B1 | 0x53ec30 | — |
| block_2 | BlockNode | B2 | 0x53ec28 | — |
| stmt_0 | StmtNode | assignment | 0x53ec24 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x53ec24 | 1 |
| expr_3 | ExprNode | None (ram, 0x53ec30, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x53ec2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x53ec2c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x53ec44 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x319440, 8), (unique, 0x10000023, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | return | 0x53ec44 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ec44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ec44 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ec44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ec24 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x53ec24 | if ((unique, 0x31500, 1)) goto (ram, 0x53ec30, 1) |  | (ram, 0x53ec30, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x53ec2c | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x53ec2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x53ec44 | (register, 0x4000, 8) = (ram, 0x319440, 8)((unique, 0x10000023, 8), (unique, 0x10000012, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x319440, 8), (unique, 0x10000023, 8), (unique, 0x10000012, 4... | inferred |
| 5 | 0x53ec44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x53ec44 | (unique, 0x10000012, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x53ec44 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 8 | 0x53ec44 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x100, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x100, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec20\n0x53ec24"]
    BB1["Block 1\n0x53ec30\n0x53ec44"]
    BB2["Block 2\n0x53ec28\n0x53ec2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ec20 | 0x53ec24 | 0 | 2 |
| 1 | 0x53ec30 | 0x53ec44 | 1 | 0 |
| 2 | 0x53ec28 | 0x53ec2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec20\n0x53ec27"]
    BB1["Block 1\n0x53ec28\n0x53ec2f"]
    BB2["Block 2\n0x53ec30\n0x53ec47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ec20 | 0x53ec27 | 2 |
| 1 | 0x53ec28 | 0x53ec2f | 2 |
| 2 | 0x53ec30 | 0x53ec47 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |
| parameter | allocMethod | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319440, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    Malloc_callee["Malloc"]
    operator_new -->|"call"| Malloc_callee
    GetMem_callee["GetMem"]
    operator_new -->|"call"| GetMem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x53ec2c` | No | Yes | Malloc |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53ec44` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873da0` | — | — | INDIRECTION | No | Yes |
| `0x8bdcc8` | — | — | DATA | No | Yes |

## Class Context: `FxSphere_c`

```mermaid
classDiagram
    class FxSphere_c {
        RwV3d m_center
        float m_radius
        int32 m_lastPlaneRejected
        FxSphere_c()
        FxSphere_c()
        operator_new()
        operator_delete()
        IsCollision()
    }
    note "No inheritance relations found"
```

