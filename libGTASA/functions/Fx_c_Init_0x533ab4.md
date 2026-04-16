# Function: `Init`

> **Qualified Name:** `Fx_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533ab4` |
| **Signature** | `bool8 Init(Fx_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x533ab4` .. `0x533b17` |

## Function Metadata

**Comment:**

fx.cpp:232
DWARF DIE: 766e96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533ab4
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: bool8 Init(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x3293e0 | FxManager_c
 * CALLEE: LoadFxProject @ 0x31a060 | FxManager_c
 * CALLEE: SetWindData @ 0x31a180 | FxManager_c
 * CALLEE: InitStaticSystems @ 0x533b18 | Fx_c
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:232
   DWARF DIE: 766e96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(Fx_c * this) */

bool8 __thiscall Fx_c::Init(Fx_c *this)

{
  FxManager_c::Init(&g_fxMan);
  FxManager_c::LoadFxProject(&g_fxMan,"models\\effects.fxp");
  FxManager_c::SetWindData(&g_fxMan,&CWeather::WindDir.super_RwV3d,&CWeather::Wind);
  InitStaticSystems(this);
  this->m_randomizer = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533ad0` | **CALL** | `` | `(ram, 0x3293e0, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 1 | `0x533ad0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533ae0` | **CALL** | `` | `(ram, 0x31a060, 8), (unique, 0x10000034, 8), (unique, 0x10000024, 8)` | Direct function call |
| 3 | `0x533ae0` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x844334, 8)` | Direct copy/assignment of a value |
| 4 | `0x533ae0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x533af8` | **CALL** | `` | `(ram, 0x31a180, 8), (unique, 0x1000003c, 8), (unique, 0x1000005c, 8),...` | Direct function call |
| 6 | `0x533af8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x533af8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xe21728, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x533af8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xe2172c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x533af8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x533b00` | **CALL** | `` | `(ram, 0x533b18, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x533b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x533b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x533b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x533b14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 139 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533ab4 | — |
| stmt_0 | StmtNode | call | 0x533ad0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3293e0, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533ad0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_4 | StmtNode | call | 0x533ae0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31a060, 8), (unique, 0x10000034, 8), (unique, 0x10000024, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533ae0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x844334, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x533ae0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_10 | StmtNode | call | 0x533af8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31a180, 8), (unique, 0x1000003c, 8), (unique, 0x1000005c, 8), (u... | — | — |
| stmt_12 | StmtNode | assignment | 0x533af8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x533af8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xe21728, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x533af8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xe2172c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x533af8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x533b00 | 10 |
| expr_21 | ExprNode | None (ram, 0x533b18, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x533b04 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x533b04 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x533b14 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x533b14 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533ad0 | (ram, 0x3293e0, 8)((unique, 0x1000002c, 8)) |  | (ram, 0x3293e0, 8), (unique, 0x1000002c, 8) | inferred |
| 1 | 0x533ad0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 2 | 0x533ae0 | (ram, 0x31a060, 8)((unique, 0x10000034, 8), (unique, 0x10000024, 8)) |  | (ram, 0x31a060, 8), (unique, 0x10000034, 8), (unique, 0x10000024, 8) | inferred |
| 3 | 0x533ae0 | (unique, 0x10000024, 8) = copy((const, 0x844334, 8)) | (unique, 0x10000024, 8) | (const, 0x844334, 8) | inferred |
| 4 | 0x533ae0 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 5 | 0x533af8 | (ram, 0x31a180, 8)((unique, 0x1000003c, 8), (unique, 0x1000005c, 8), (unique, 0x10000044, 8)) |  | (ram, 0x31a180, 8), (unique, 0x1000003c, 8), (unique, 0x1000005c, 8... | inferred |
| 6 | 0x533af8 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 7 | 0x533af8 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xe21728, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xe21728, 8) | inferred |
| 8 | 0x533af8 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xe2172c, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xe2172c, 8) | inferred |
| 9 | 0x533af8 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 4) | inferred |
| 10 | 0x533b00 | (ram, 0x533b18, 8)((register, 0x4000, 8)) |  | (ram, 0x533b18, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x533b04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x533b04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 13 | 0x533b14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x533b14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533ab4\n0x533b14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533ab4 | 0x533b14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533ab4\n0x533b17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533ab4 | 0x533b17 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3293e0, 8) |
| call_arg | callee: (ram, 0x31a060, 8) |
| call_arg | callee: (ram, 0x31a180, 8) |
| call_arg | callee: (ram, 0x533b18, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    LoadFxProject_callee["LoadFxProject"]
    Init -->|"call"| LoadFxProject_callee
    SetWindData_callee["SetWindData"]
    Init -->|"call"| SetWindData_callee
    InitStaticSystems_callee["InitStaticSystems"]
    Init -->|"call"| InitStaticSystems_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Fx_c` | `0x31afa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `FxManager_c` | `0x3293e0` | `0x533ad0` | No | Yes | Init |
| `LoadFxProject` | `FxManager_c` | `0x31a060` | `0x533ae0` | No | Yes | LoadFxProject |
| `SetWindData` | `FxManager_c` | `0x31a180` | `0x533af8` | No | Yes | SetWindData |
| `InitStaticSystems` | `Fx_c` | `0x533b18` | `0x533b00` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e880` | — | — | DATA | No | Yes |
| `0x31afac` | Fx_c::Init | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873440` | — | — | INDIRECTION | No | Yes |
| `0x8bb7d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Fx_c::Init | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

