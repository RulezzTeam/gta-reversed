# Function: `WaterCreature_c`

> **Qualified Name:** `WaterCreature_c::WaterCreature_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b70b8` |
| **Signature** | `void WaterCreature_c(WaterCreature_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreature_c` |
| **Class** | `WaterCreature_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7b70b8` .. `0x7b70db` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:65
DWARF DIE: 11d9a10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void WaterCreature_c(WaterCreature_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b70b8
 * Qualified namespace: WaterCreature_c
 * Class / struct (namespace): WaterCreature_c
 * Signature: void WaterCreature_c(WaterCreature_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * TYPE: WaterCreature_c * | WaterCreature_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:65
   DWARF DIE: 11d9a10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void WaterCreature_c(WaterCreature_c * this) */

void __thiscall WaterCreature_c::WaterCreature_c(WaterCreature_c *this)

{
  ListItem_c::ListItem_c(&this->super_ListItem_c);
  this->m_pObject = (CObject *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b70c8` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x7b70c8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b70cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x7b70cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b70d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreature_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b70b8 | — |
| stmt_0 | StmtNode | call | 0x7b70c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b70c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7b70cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b70cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7b70d8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b70c8 | (ram, 0x31d6b0, 8)((unique, 0x10000011, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x7b70c8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7b70cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x7b70cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7b70d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b70b8\n0x7b70d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b70b8 | 0x7b70d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b70b8\n0x7b70db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b70b8 | 0x7b70db | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreature_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WaterCreature_c["WaterCreature_c"]
    ListItem_c_callee["ListItem_c"]
    WaterCreature_c -->|"call"| ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x7b70c8` | No | Yes | ListItem_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885cf8` | — | — | INDIRECTION | No | Yes |
| `0x907e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WaterCreature_c::WaterCreature_c | WaterCreature_c | WRITE | Yes | Yes |

## Class Context: `WaterCreature_c`

```mermaid
classDiagram
    class WaterCreature_c {
        ListItem_c super_ListItem_c
        CObject * m_pObject
        uint8 m_id
        bool8 m_delete
        int8 m_speedBurstMult
        WaterCreature_c()
        ~WaterCreature_c()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

