# Function: `SetModelIndex`

> **Qualified Name:** `CEntity::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca790` |
| **Signature** | `void SetModelIndex(CEntity * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5ca790` .. `0x5ca7c3` |

## Function Metadata

**Comment:**

Entity.cpp:209
DWARF DIE: 9af21f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModelIndex(CEntity * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca790
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetModelIndex(CEntity * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:209
   DWARF DIE: 9af21f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModelIndex(CEntity * this, uint32 index) */

void __thiscall CEntity::SetModelIndex(CEntity *this,uint32 index)

{
  (*(this->super_CPlaceable)._vptr_CPlaceable[7])(this,(ulong)index);
                    /* WARNING: Could not recover jumptable at 0x005ca7c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(this->super_CPlaceable)._vptr_CPlaceable[8])(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca790` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5ca7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 2 | `0x5ca7a0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca7a0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5ca7a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5ca7a8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x5ca7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 8 | `0x5ca7ac` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ca7ac` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ca7b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5ca7b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5ca7c0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x5ca7c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 41 | 41 | 0 |
| this | (register, 0x4000, 8) | ? | — | 23 | 78 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca790 | — |
| stmt_0 | StmtNode | assignment | 0x5ca790 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5ca7a0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca7a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca7a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5ca7a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca7a4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5ca7a8 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5ca7ac | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca7ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca7ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5ca7b8 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca7b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5ca7c0 | 12 |
| expr_25 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5ca7c0 | 13 |
| expr_27 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca790 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5ca7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 2 | 0x5ca7a0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ca7a0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ca7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5ca7a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5ca7a8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x5ca7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 8 | 0x5ca7ac | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5ca7ac | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ca7b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5ca7b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5ca7c0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x5ca7c0 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca790\n0x5ca7c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca790 | 0x5ca7c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca790\n0x5ca7c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca790 | 0x5ca7c3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    CProjectile_caller["CProjectile"]
    CProjectile_caller --> SetModelIndex
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> SetModelIndex
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    None_callee[""]
    SetModelIndex --->|"indirect"| None_callee
    None_callee[""]
    SetModelIndex --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CProjectile` | `CProjectile` | `0x64093c` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `SetModelIndex` | `CEntity` | `0x331070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5ca7a8` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5ca7c0` | Yes | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498e8` | — | — | DATA | No | Yes |
| `0x33107c` | CEntity::SetModelIndex | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878278` | — | — | INDIRECTION | No | Yes |
| `0x8cea40` | — | — | DATA | No | Yes |
| `0x63b4a0` | CHandObject::CHandObject | CHandObject | COMPUTED_CALL | Yes | Yes |
| `0x6409bc` | CProjectile::CProjectile | CProjectile | COMPUTED_CALL | Yes | Yes |
| `0x924ee0` | — | — | DATA | No | Yes |
| `0x92fe48` | — | — | DATA | No | Yes |
| `0x92ff10` | — | — | DATA | No | Yes |
| `0x924fa8` | — | — | DATA | No | Yes |
| `0x92fff8` | — | — | DATA | No | Yes |
| `0x930248` | — | — | DATA | No | Yes |
| `0x930310` | — | — | DATA | No | Yes |
| `0x9303e0` | — | — | DATA | No | Yes |
| `0x9304b0` | — | — | DATA | No | Yes |
| `0x931da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::SetModelIndex | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
