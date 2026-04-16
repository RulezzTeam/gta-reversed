# Function: `ImmediateModeRenderStatesSet`

> **Qualified Name:** `CPostEffects::ImmediateModeRenderStatesSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6f3c` |
| **Signature** | `void ImmediateModeRenderStatesSet(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7d6f3c` .. `0x7d6fbf` |

## Function Metadata

**Comment:**

PostEffects.cpp:1782
DWARF DIE: 125b397
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6f3c
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ImmediateModeRenderStatesSet(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* PostEffects.cpp:1782
   DWARF DIE: 125b397
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::ImmediateModeRenderStatesSet(void)

{
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)0x3);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6f4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1 | `0x7d6f58` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 2 | `0x7d6f64` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 3 | `0x7d6f70` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 4 | `0x7d6f7c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x7d6f88` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x7d6f94` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 7 | `0x7d6fa0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 8 | `0x7d6fac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8)` | Direct function call |
| 9 | `0x7d6fbc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8)` | Direct function call |
| 10 | `0x7d6fbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6f3c | — |
| stmt_0 | StmtNode | call | 0x7d6f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7d6f58 | 1 |
| expr_3 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7d6f64 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7d6f70 | 3 |
| expr_7 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7d6f7c | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7d6f88 | 5 |
| expr_11 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7d6f94 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7d6fa0 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7d6fac | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7d6fbc | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7d6fbc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6f4c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 1 | 0x7d6f58 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 2 | 0x7d6f64 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 3 | 0x7d6f70 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 4 | 0x7d6f7c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 5 | 0x7d6f88 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 6 | 0x7d6f94 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 7 | 0x7d6fa0 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 8 | 0x7d6fac | (ram, 0x321f40, 8)((const, 0x2, 4), (const, 0x3, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (const, 0x3, 8) | inferred |
| 9 | 0x7d6fbc | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x1, 8) | inferred |
| 10 | 0x7d6fbc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6f3c\n0x7d6fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6f3c | 0x7d6fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6f3c\n0x7d6fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6f3c | 0x7d6fbf | 33 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateModeRenderStatesSet["ImmediateModeRenderStatesSet"]
    ImmediateModeRenderStatesSet_caller["ImmediateModeRenderStatesSet"]
    ImmediateModeRenderStatesSet_caller --> ImmediateModeRenderStatesSet
    Render_caller["Render"]
    Render_caller --> ImmediateModeRenderStatesSet
    CCTV_caller["CCTV"]
    CCTV_caller --> ImmediateModeRenderStatesSet
    SpeedFX_caller["SpeedFX"]
    SpeedFX_caller --> ImmediateModeRenderStatesSet
    NightVision_caller["NightVision"]
    NightVision_caller --> ImmediateModeRenderStatesSet
    Fog_caller["Fog"]
    Fog_caller --> ImmediateModeRenderStatesSet
    InfraredVision_caller["InfraredVision"]
    InfraredVision_caller --> ImmediateModeRenderStatesSet
    DarknessFilter_caller["DarknessFilter"]
    DarknessFilter_caller --> ImmediateModeRenderStatesSet
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> ImmediateModeRenderStatesSet
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> ImmediateModeRenderStatesSet
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesSet -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImmediateModeRenderStatesSet` | `CPostEffects` | `0x31b7c0` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` |
| `NightVision` | `CPostEffects` | `0x7d8ec8` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `InfraredVision` | `CPostEffects` | `0x7d9068` |
| `DarknessFilter` | `CPostEffects` | `0x7d848c` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f4c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f58` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f64` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f70` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f7c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f88` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6f94` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6fa0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6fac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6fbc` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec90` | — | — | DATA | No | Yes |
| `0x31b7cc` | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886738` | — | — | INDIRECTION | No | Yes |
| `0x90ad20` | — | — | DATA | No | Yes |
| `0x7d7748` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7f20` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8c10` | CPostEffects::SpeedFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8f20` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8fc4` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9098` | CPostEffects::InfraredVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9304` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9dd0` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da1b4` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d84a4` | CPostEffects::DarknessFilter | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPostEffects::ImmediateModeRenderStatesSet | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

