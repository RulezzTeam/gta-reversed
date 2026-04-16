# Function: `~CProjectile`

> **Qualified Name:** `CProjectile::~CProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6409d4` |
| **Signature** | `void ~CProjectile(CProjectile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectile` |
| **Class** | `CProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6409d4` .. `0x6409d7` |

## Function Metadata

**Comment:**

Projectile.cpp:45
DWARF DIE: bba21a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CProjectile(CProjectile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6409d4
 * Qualified namespace: CProjectile
 * Class / struct (namespace): CProjectile
 * Signature: void ~CProjectile(CProjectile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CObject @ 0x63bda0 | CObject
 * TYPE: CProjectile * | CProjectile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Projectile.cpp:45
   DWARF DIE: bba21a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CProjectile(CProjectile * this) */

void __thiscall CProjectile::~CProjectile(CProjectile *this)

{
  CObject::~CObject(&this->super_CObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f23c` | **CALL** | `` | `(ram, 0x63bda0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x31f23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x31f23c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CProjectile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f230 | — |
| stmt_0 | StmtNode | call | 0x31f23c | 0 |
| expr_1 | ExprNode | None (ram, 0x63bda0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f23c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f23c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f23c | (ram, 0x63bda0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x63bda0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x31f23c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x31f23c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f230\n0x6409d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f230 | 0x6409d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6409d4\n0x6409d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6409d4 | 0x6409d7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63bda0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CProjectile["~CProjectile"]
    _CObject_callee["~CObject"]
    _CProjectile -->|"call"| _CObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CObject` | `CObject` | `0x63bda0` | `0x31f23c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87af38` | — | — | INDIRECTION | No | Yes |
| `0x8da890` | — | — | DATA | No | Yes |
| `0x930480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31f230` | CObject::~CObject | CProjectile::~CProjectile | CProjectile | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CProjectile`

```mermaid
classDiagram
    class CProjectile {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CProjectile()
        CProjectile()
        virtual ~CProjectile()
        virtual ~CProjectile()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930470`
