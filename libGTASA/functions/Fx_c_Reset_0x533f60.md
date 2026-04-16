# Function: `Reset`

> **Qualified Name:** `Fx_c::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533f60` |
| **Signature** | `void Reset(Fx_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x533f60` .. `0x533f8b` |

## Function Metadata

**Comment:**

fx.cpp:390
DWARF DIE: 767157
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533f60
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void Reset(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyAllFxSystems @ 0x319920 | FxManager_c
 * CALLEE: InitStaticSystems @ 0x533b18 | Fx_c
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:390
   DWARF DIE: 767157
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(Fx_c * this) */

void __thiscall Fx_c::Reset(Fx_c *this)

{
  FxManager_c::DestroyAllFxSystems(&g_fxMan);
  InitStaticSystems(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533f78` | **CALL** | `` | `(ram, 0x319920, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x533f78` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533f88` | **CALL** | `` | `(ram, 0x533b18, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x533f88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533f60 | — |
| stmt_0 | StmtNode | call | 0x533f78 | 0 |
| expr_1 | ExprNode | None (ram, 0x319920, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533f78 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_4 | StmtNode | call | 0x533f88 | 2 |
| expr_5 | ExprNode | None (ram, 0x533b18, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x533f88 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533f78 | (ram, 0x319920, 8)((unique, 0x10000012, 8)) |  | (ram, 0x319920, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x533f78 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 2 | 0x533f88 | (ram, 0x533b18, 8)((register, 0x4000, 8)) |  | (ram, 0x533b18, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x533f88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533f60\n0x533f88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533f60 | 0x533f88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533f60\n0x533f8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533f60 | 0x533f8b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319920, 8) |
| call_arg | callee: (ram, 0x533b18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    DestroyAllFxSystems_callee["DestroyAllFxSystems"]
    Reset -->|"call"| DestroyAllFxSystems_callee
    InitStaticSystems_callee["InitStaticSystems"]
    Reset -->|"call"| InitStaticSystems_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `Fx_c` | `0x323040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyAllFxSystems` | `FxManager_c` | `0x319920` | `0x533f78` | No | Yes | DestroyAllFxSystems |
| `InitStaticSystems` | `Fx_c` | `0x533b18` | `0x533f88` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428d0` | — | — | DATA | No | Yes |
| `0x32304c` | Fx_c::Reset | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873480` | — | — | INDIRECTION | No | Yes |
| `0x8bb8d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Fx_c::Reset | Fx_c | WRITE | Yes | Yes |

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

