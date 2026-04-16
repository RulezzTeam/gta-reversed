# Function: `Init`

> **Qualified Name:** `CWeaponModelInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560b7c` |
| **Signature** | `void Init(CWeaponModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponModelInfo` |
| **Class** | `CWeaponModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x560b7c` .. `0x560b9f` |

## Function Metadata

**Comment:**

WeaponModelInfo.cpp:14
DWARF DIE: 81e827
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CWeaponModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560b7c
 * Qualified namespace: CWeaponModelInfo
 * Class / struct (namespace): CWeaponModelInfo
 * Signature: void Init(CWeaponModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x3234e0 | CClumpModelInfo
 * TYPE: CWeaponModelInfo * | CWeaponModelInfo
 */

/* WeaponModelInfo.cpp:14
   DWARF DIE: 81e827
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CWeaponModelInfo * this) */

void __thiscall CWeaponModelInfo::Init(CWeaponModelInfo *this)

{
  CClumpModelInfo::Init(&this->super_CClumpModelInfo);
  this->m_weaponInfo = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560b8c` | **CALL** | `` | `(ram, 0x3234e0, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x560b8c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x560b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x560b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWeaponModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560b7c | — |
| stmt_0 | StmtNode | call | 0x560b8c | 0 |
| expr_1 | ExprNode | None (ram, 0x3234e0, 8), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560b8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x560b90 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x560b90 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | return | 0x560b9c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560b8c | (ram, 0x3234e0, 8)((unique, 0x10000011, 8)) |  | (ram, 0x3234e0, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x560b8c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x560b90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x560b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 4 | 0x560b9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560b7c\n0x560b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560b7c | 0x560b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560b7c\n0x560b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560b7c | 0x560b9f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3234e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CClumpModelInfo` | `0x3234e0` | `0x560b8c` | No | Yes | Init |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875b50` | — | — | INDIRECTION | No | Yes |
| `0x8c4ae8` | — | — | DATA | No | Yes |
| `0x92f488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeaponModelInfo::Init | CWeaponModelInfo | WRITE | Yes | Yes |

## Class Context: `CWeaponModelInfo`

```mermaid
classDiagram
    class CWeaponModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual SetClump()
        virtual ~CWeaponModelInfo()
        virtual GetModelType()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f440`
