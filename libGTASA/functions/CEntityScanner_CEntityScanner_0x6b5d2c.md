# Function: `CEntityScanner`

> **Qualified Name:** `CEntityScanner::CEntityScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5d2c` |
| **Signature** | `void CEntityScanner(CEntityScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntityScanner` |
| **Class** | `CEntityScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6b5d2c` .. `0x6b5d6f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:238
DWARF DIE: dd9ec9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEntityScanner(CEntityScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b5d2c
 * Qualified namespace: CEntityScanner
 * Class / struct (namespace): CEntityScanner
 * Signature: void CEntityScanner(CEntityScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CEntityScanner * | CEntityScanner
 */

/* PedIntelligence.cpp:238
   DWARF DIE: dd9ec9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEntityScanner(CEntityScanner * this) */

void __thiscall CEntityScanner::CEntityScanner(CEntityScanner *this)

{
                    /* Begin: inline void CTickCounter(CTickCounter * this) */
  this->_vptr_CEntityScanner = (_func_int **)&PTR_ScanForEntitiesInRange_00932898;
  memset(&this->m_timer,0,0x90);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: inline void SetPeriod(CTickCounter * this, int iPeriod) */
  (this->m_timer).m_iPeriod = 0x10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b5d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 2 | `0x6b5d54` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x932898, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b5d54` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b5d54` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 5 | `0x6b5d58` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x6b5d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 7 | `0x6b5d60` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b5d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b5d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 72 | 74 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntityScanner * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b5d2c | — |
| stmt_0 | StmtNode | assignment | 0x6b5d44 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6b5d54 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000039, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b5d54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x932898, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5d54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b5d54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6b5d58 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6b5d60 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5d60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b5d60 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6b5d6c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5d44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6b5d54 | *((unique, 0x10000019, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000039, 8) | exact |
| 2 | 0x6b5d54 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x932898, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x932898, 8) | inferred |
| 3 | 0x6b5d54 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b5d54 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 5 | 0x6b5d58 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x6b5d60 | *((unique, 0xc000, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | exact |
| 7 | 0x6b5d60 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6b5d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6b5d6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5d2c\n0x6b5d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5d2c | 0x6b5d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5d2c\n0x6b5d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b5d2c | 0x6b5d6f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntityScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEntityScanner["CEntityScanner"]
    memset_callee["memset"]
    CEntityScanner -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6b5d58` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8b0` | — | — | INDIRECTION | No | Yes |
| `0x8e5a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntityScanner::CEntityScanner | CEntityScanner | WRITE | Yes | Yes |

## Class Context: `CEntityScanner`

```mermaid
classDiagram
    class CEntityScanner {
        _func_int * * _vptr$CEntityScanner
        CTickCounter m_timer
        CEntity *[16] m_entities
        CEntity * m_pClosestEntity
        CEntityScanner()
        Clear()
        virtual ScanForEntitiesInRange()
        ~CEntityScanner()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932888`
