# Function: `~FxInterpInfo_c`

> **Qualified Name:** `FxInterpInfo_c::~FxInterpInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325f30` |
| **Signature** | `void ~FxInterpInfo_c(FxInterpInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo_c` |
| **Class** | `FxInterpInfo_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325f30` .. `0x325f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325f30
 * Qualified namespace: FxInterpInfo_c
 * Class / struct (namespace): FxInterpInfo_c
 * Signature: void ~FxInterpInfo_c(FxInterpInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInterpInfo_c @ 0x53ce50 | FxInterpInfo_c
 * TYPE: FxInterpInfo_c * | FxInterpInfo_c
 */

void __thiscall FxInterpInfo_c::~FxInterpInfo_c(FxInterpInfo_c *this)

{
  ~FxInterpInfo_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325f3c` | **CALL** | `` | `(ram, 0x53ce50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfo_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325f30 | — |
| stmt_0 | StmtNode | call | 0x325f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ce50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325f3c | (ram, 0x53ce50, 8)((register, 0x4000, 8)) |  | (ram, 0x53ce50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f30\n0x325f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325f30 | 0x325f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f30\n0x325f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325f30 | 0x325f3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ce50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInterpInfo_c["~FxInterpInfo_c"]
    _FxInfoEmSize_c_caller["~FxInfoEmSize_c"]
    _FxInfoEmSize_c_caller --> _FxInterpInfo_c
    _FxInfoJitter_c_caller["~FxInfoJitter_c"]
    _FxInfoJitter_c_caller --> _FxInterpInfo_c
    _FxInfoNoise_c_caller["~FxInfoNoise_c"]
    _FxInfoNoise_c_caller --> _FxInterpInfo_c
    _FxInfoAttractPt_c_caller["~FxInfoAttractPt_c"]
    _FxInfoAttractPt_c_caller --> _FxInterpInfo_c
    _FxInfoGroundCollide_c_caller["~FxInfoGroundCollide_c"]
    _FxInfoGroundCollide_c_caller --> _FxInterpInfo_c
    _FxInfoWind_c_caller["~FxInfoWind_c"]
    _FxInfoWind_c_caller --> _FxInterpInfo_c
    _FxInfoForce_c_caller["~FxInfoForce_c"]
    _FxInfoForce_c_caller --> _FxInterpInfo_c
    _FxInfoWind_c_caller["~FxInfoWind_c"]
    _FxInfoWind_c_caller --> _FxInterpInfo_c
    _FxInfoEmSize_c_caller["~FxInfoEmSize_c"]
    _FxInfoEmSize_c_caller --> _FxInterpInfo_c
    _FxInfoForce_c_caller["~FxInfoForce_c"]
    _FxInfoForce_c_caller --> _FxInterpInfo_c
    _FxInfoAttractLine_c_caller["~FxInfoAttractLine_c"]
    _FxInfoAttractLine_c_caller --> _FxInterpInfo_c
    _FxInfoAttractPt_c_caller["~FxInfoAttractPt_c"]
    _FxInfoAttractPt_c_caller --> _FxInterpInfo_c
    _FxInfoEmDir_c_caller["~FxInfoEmDir_c"]
    _FxInfoEmDir_c_caller --> _FxInterpInfo_c
    _FxInfoSize_c_caller["~FxInfoSize_c"]
    _FxInfoSize_c_caller --> _FxInterpInfo_c
    _FxInfoAttractLine_c_caller["~FxInfoAttractLine_c"]
    _FxInfoAttractLine_c_caller --> _FxInterpInfo_c
    _FxInfoEmDir_c_caller["~FxInfoEmDir_c"]
    _FxInfoEmDir_c_caller --> _FxInterpInfo_c
    _FxInfoEmSpeed_c_caller["~FxInfoEmSpeed_c"]
    _FxInfoEmSpeed_c_caller --> _FxInterpInfo_c
    _FxInfoSize_c_caller["~FxInfoSize_c"]
    _FxInfoSize_c_caller --> _FxInterpInfo_c
    _FxInfoGroundCollide_c_caller["~FxInfoGroundCollide_c"]
    _FxInfoGroundCollide_c_caller --> _FxInterpInfo_c
    _FxInfoAnimTexture_c_caller["~FxInfoAnimTexture_c"]
    _FxInfoAnimTexture_c_caller --> _FxInterpInfo_c
    _FxInfoJitter_c_caller["~FxInfoJitter_c"]
    _FxInfoJitter_c_caller --> _FxInterpInfo_c
    _FxInfoAnimTexture_c_caller["~FxInfoAnimTexture_c"]
    _FxInfoAnimTexture_c_caller --> _FxInterpInfo_c
    _FxInfoFriction_c_caller["~FxInfoFriction_c"]
    _FxInfoFriction_c_caller --> _FxInterpInfo_c
    _FxInfoFriction_c_caller["~FxInfoFriction_c"]
    _FxInfoFriction_c_caller --> _FxInterpInfo_c
    _FxInfoEmSpeed_c_caller["~FxInfoEmSpeed_c"]
    _FxInfoEmSpeed_c_caller --> _FxInterpInfo_c
    _FxInfoNoise_c_caller["~FxInfoNoise_c"]
    _FxInfoNoise_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInterpInfo_c -->|"call"| _FxInterpInfo_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxInfoEmSize_c` | `FxInfoEmSize_c` | `0x53c590` |
| `~FxInfoJitter_c` | `FxInfoJitter_c` | `0x53c9b4` |
| `~FxInfoNoise_c` | `FxInfoNoise_c` | `0x53c7d0` |
| `~FxInfoAttractPt_c` | `FxInfoAttractPt_c` | `0x53c8a8` |
| `~FxInfoGroundCollide_c` | `FxInfoGroundCollide_c` | `0x53c924` |
| `~FxInfoWind_c` | `FxInfoWind_c` | `0x53c980` |
| `~FxInfoForce_c` | `FxInfoForce_c` | `0x53c818` |
| `~FxInfoWind_c` | `FxInfoWind_c` | `0x53c96c` |
| `~FxInfoEmSize_c` | `FxInfoEmSize_c` | `0x53c57c` |
| `~FxInfoForce_c` | `FxInfoForce_c` | `0x53c804` |
| `~FxInfoAttractLine_c` | `FxInfoAttractLine_c` | `0x53c8f0` |
| `~FxInfoAttractPt_c` | `FxInfoAttractPt_c` | `0x53c894` |
| `~FxInfoEmDir_c` | `FxInfoEmDir_c` | `0x53c60c` |
| `~FxInfoSize_c` | `FxInfoSize_c` | `0x53cb1c` |
| `~FxInfoAttractLine_c` | `FxInfoAttractLine_c` | `0x53c8dc` |
| `~FxInfoEmDir_c` | `FxInfoEmDir_c` | `0x53c620` |
| `~FxInfoEmSpeed_c` | `FxInfoEmSpeed_c` | `0x53c5c4` |
| `~FxInfoSize_c` | `FxInfoSize_c` | `0x53cb30` |
| `~FxInfoGroundCollide_c` | `FxInfoGroundCollide_c` | `0x53c938` |
| `~FxInfoAnimTexture_c` | `FxInfoAnimTexture_c` | `0x53cce0` |
| `~FxInfoJitter_c` | `FxInfoJitter_c` | `0x53c9c8` |
| `~FxInfoAnimTexture_c` | `FxInfoAnimTexture_c` | `0x53cccc` |
| `~FxInfoFriction_c` | `FxInfoFriction_c` | `0x53c84c` |
| `~FxInfoFriction_c` | `FxInfoFriction_c` | `0x53c860` |
| `~FxInfoEmSpeed_c` | `FxInfoEmSpeed_c` | `0x53c5d8` |
| `~FxInfoNoise_c` | `FxInfoNoise_c` | `0x53c7bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x53ce50` | `0x325f3c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5b0` | FxInfoEmSize_c::~FxInfoEmSize_c | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c5f8` | FxInfoEmSpeed_c::~FxInfoEmSpeed_c | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c640` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c7f0` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c838` | FxInfoForce_c::~FxInfoForce_c | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c880` | FxInfoFriction_c::~FxInfoFriction_c | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c8c8` | FxInfoAttractPt_c::~FxInfoAttractPt_c | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c910` | FxInfoAttractLine_c::~FxInfoAttractLine_c | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c958` | FxInfoGroundCollide_c::~FxInfoGroundCollide_c | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9a0` | FxInfoWind_c::~FxInfoWind_c | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9e8` | FxInfoJitter_c::~FxInfoJitter_c | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cb50` | FxInfoSize_c::~FxInfoSize_c | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd00` | FxInfoAnimTexture_c::~FxInfoAnimTexture_c | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c58c` | FxInfoEmSize_c::~FxInfoEmSize_c | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c5d4` | FxInfoEmSpeed_c::~FxInfoEmSpeed_c | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c61c` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c7cc` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c814` | FxInfoForce_c::~FxInfoForce_c | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c85c` | FxInfoFriction_c::~FxInfoFriction_c | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c8a4` | FxInfoAttractPt_c::~FxInfoAttractPt_c | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c8ec` | FxInfoAttractLine_c::~FxInfoAttractLine_c | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c934` | FxInfoGroundCollide_c::~FxInfoGroundCollide_c | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c97c` | FxInfoWind_c::~FxInfoWind_c | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9c4` | FxInfoJitter_c::~FxInfoJitter_c | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cb2c` | FxInfoSize_c::~FxInfoSize_c | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ccdc` | FxInfoAnimTexture_c::~FxInfoAnimTexture_c | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfo_c`

```mermaid
classDiagram
    class FxInterpInfo_c {
        _func_int * * _vptr$FxInterpInfo_c
        bool8 m_looped
        int8 m_numKeys
        int8 m_numAttribs
        uint16 * m_times
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        FxInterpInfo_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c9f8`
