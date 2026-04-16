# Function: `SetAtomicVisibilityCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b0a0` |
| **Signature** | `RwObject * SetAtomicVisibilityCB(RwObject * pObject, void * data)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x69b0a0` .. `0x69b0d7` |

## Function Metadata

**Comment:**

Ped.cpp:6104
DWARF DIE: d55d75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b0a0
 * Signature: RwObject * SetAtomicVisibilityCB(RwObject * pObject, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * TYPE: RwObject * | RwObject
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Ped.cpp:6104
   DWARF DIE: d55d75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * SetAtomicVisibilityCB(RwObject *pObject,void *data)

{
  int32 iVar1;
  
  iVar1 = CVisibilityPlugins::GetAtomicId((RpAtomic *)pObject);
  pObject->flags = (iVar1 == (int)data) << 2;
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b0b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (unique, 0x10000016, 8)` | Direct function call |
| 1 | `0x69b0b4` | **CAST** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x69b0b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer equality comparison (==) |
| 3 | `0x69b0b8` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x69b0c0` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(register, 0x108, 1), (const, 0x2, 4)` | Left bit shift |
| 5 | `0x69b0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 6 | `0x69b0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69b0cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x69b0d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4000, 8) | ? | — | 44 | 91 | 47 |
| data | (register, 0x4008, 8) | ? | — | 80 | 80 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 22 | 27 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | RwObject * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b0a0 | — |
| stmt_0 | StmtNode | call | 0x69b0b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (unique, 0x10000016, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b0b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b0b8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4098, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b0b8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b0c0 | 4 |
| expr_9 | ExprNode | (unique, 0x74700, 1) (register, 0x108, 1), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | store | 0x69b0c4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b0c4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b0cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x69b0d4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b0b4 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((unique, 0x10000016, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (unique, 0x10000016, 8) | inferred |
| 1 | 0x69b0b4 | (unique, 0x10000016, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x69b0b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4098, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4098, 4) | inferred |
| 3 | 0x69b0b8 | (register, 0x4098, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 4 | 0x69b0c0 | (unique, 0x74700, 1) = int_left((register, 0x108, 1), (const, 0x2, 4)) | (unique, 0x74700, 1) | (register, 0x108, 1), (const, 0x2, 4) | inferred |
| 5 | 0x69b0c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 6 | 0x69b0c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 7 | 0x69b0cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x69b0d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69b0a0\n0x69b0d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b0a0 | 0x69b0d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69b0a0\n0x69b0d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b0a0 | 0x69b0d7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | RwObject * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicVisibilityCB["SetAtomicVisibilityCB"]
    GetAtomicId_callee["GetAtomicId"]
    SetAtomicVisibilityCB -->|"call"| GetAtomicId_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x69b0b4` | No | Yes | GetAtomicId |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cc68` | — | — | INDIRECTION | No | Yes |
| `0x8e2710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetAtomicVisibilityCB | — | WRITE | Yes | Yes |
