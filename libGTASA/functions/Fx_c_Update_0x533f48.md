# Function: `Update`

> **Qualified Name:** `Fx_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533f48` |
| **Signature** | `void Update(Fx_c * this, RwCamera * camPtr, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x533f48` .. `0x533f53` |

## Function Metadata

**Comment:**

fx.cpp:276
DWARF DIE: 7670d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update(Fx_c * this, RwCamera * camPtr, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533f48
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void Update(Fx_c * this, RwCamera * camPtr, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d610 | FxManager_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: RwCamera * | RwCamera
 * TYPE: float | float
 */

/* fx.cpp:276
   DWARF DIE: 7670d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update(Fx_c * this, RwCamera * camPtr, float deltaTime) */

void __thiscall Fx_c::Update(Fx_c *this,RwCamera *camPtr,float deltaTime)

{
  FxManager_c::Update(&g_fxMan,camPtr,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533f50` | **CALL** | `` | `(ram, 0x31d610, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x533f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x533f50` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| camPtr | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| camPtr | RwCamera * | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533f48 | — |
| stmt_0 | StmtNode | call | 0x533f50 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d610, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x533f50 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533f50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533f50 | (ram, 0x31d610, 8)((unique, 0x10000009, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x31d610, 8), (unique, 0x10000009, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x533f50 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x533f50 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533f48\n0x533f50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533f48 | 0x533f50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x533f48\n0x533f53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533f48 | 0x533f53 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | camPtr | RwCamera * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `Fx_c` | `0x32e890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `FxManager_c` | `0x31d610` | `0x533f50` | No | Yes | Update |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484f8` | — | — | DATA | No | Yes |
| `0x32e89c` | Fx_c::Update | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873470` | — | — | INDIRECTION | No | Yes |
| `0x8bb8a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | Fx_c::Update | Fx_c | DATA | Yes | Yes |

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

