# Function: `~FxInterpInfo_c`

> **Qualified Name:** `FxInterpInfo_c::~FxInterpInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325dc0` |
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
| **Body Range** | `0x325dc0` .. `0x325dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325dc0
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
| 0 | `0x325dcc` | **CALL** | `` | `(ram, 0x53ce50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325dc0 | — |
| stmt_0 | StmtNode | call | 0x325dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x53ce50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325dcc | (ram, 0x53ce50, 8)((register, 0x4000, 8)) |  | (ram, 0x53ce50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325dc0\n0x325dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325dc0 | 0x325dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325dc0\n0x325dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325dc0 | 0x325dcf | 4 |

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
    _FxInfoTrail_c_caller["~FxInfoTrail_c"]
    _FxInfoTrail_c_caller --> _FxInterpInfo_c
    _FxInfoSelfLit_c_caller["~FxInfoSelfLit_c"]
    _FxInfoSelfLit_c_caller --> _FxInterpInfo_c
    _FxInfoColourBright_c_caller["~FxInfoColourBright_c"]
    _FxInfoColourBright_c_caller --> _FxInterpInfo_c
    _FxInfoSmoke_c_caller["~FxInfoSmoke_c"]
    _FxInfoSmoke_c_caller --> _FxInterpInfo_c
    _FxInfoSmoke_c_caller["~FxInfoSmoke_c"]
    _FxInfoSmoke_c_caller --> _FxInterpInfo_c
    _FxInfoEmLife_c_caller["~FxInfoEmLife_c"]
    _FxInfoEmLife_c_caller --> _FxInterpInfo_c
    _FxInfoEmLife_c_caller["~FxInfoEmLife_c"]
    _FxInfoEmLife_c_caller --> _FxInterpInfo_c
    _FxInfoColourBright_c_caller["~FxInfoColourBright_c"]
    _FxInfoColourBright_c_caller --> _FxInterpInfo_c
    _FxInfoColourRange_c_caller["~FxInfoColourRange_c"]
    _FxInfoColourRange_c_caller --> _FxInterpInfo_c
    _FxInfoSelfLit_c_caller["~FxInfoSelfLit_c"]
    _FxInfoSelfLit_c_caller --> _FxInterpInfo_c
    _FxInfoUnderwater_c_caller["~FxInfoUnderwater_c"]
    _FxInfoUnderwater_c_caller --> _FxInterpInfo_c
    _FxInfoTrail_c_caller["~FxInfoTrail_c"]
    _FxInfoTrail_c_caller --> _FxInterpInfo_c
    _FxInfoColour_c_caller["~FxInfoColour_c"]
    _FxInfoColour_c_caller --> _FxInterpInfo_c
    _FxInfoColourRange_c_caller["~FxInfoColourRange_c"]
    _FxInfoColourRange_c_caller --> _FxInterpInfo_c
    _FxInfoColour_c_caller["~FxInfoColour_c"]
    _FxInfoColour_c_caller --> _FxInterpInfo_c
    _FxInfoUnderwater_c_caller["~FxInfoUnderwater_c"]
    _FxInfoUnderwater_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInterpInfo_c -->|"call"| _FxInterpInfo_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxInfoTrail_c` | `FxInfoTrail_c` | `0x53cbf4` |
| `~FxInfoSelfLit_c` | `FxInfoSelfLit_c` | `0x53cd70` |
| `~FxInfoColourBright_c` | `FxInfoColourBright_c` | `0x53cda4` |
| `~FxInfoSmoke_c` | `FxInfoSmoke_c` | `0x53ce00` |
| `~FxInfoSmoke_c` | `FxInfoSmoke_c` | `0x53cdec` |
| `~FxInfoEmLife_c` | `FxInfoEmLife_c` | `0x53c6b0` |
| `~FxInfoEmLife_c` | `FxInfoEmLife_c` | `0x53c69c` |
| `~FxInfoColourBright_c` | `FxInfoColourBright_c` | `0x53cdb8` |
| `~FxInfoColourRange_c` | `FxInfoColourRange_c` | `0x53cd14` |
| `~FxInfoSelfLit_c` | `FxInfoSelfLit_c` | `0x53cd5c` |
| `~FxInfoUnderwater_c` | `FxInfoUnderwater_c` | `0x53ca8c` |
| `~FxInfoTrail_c` | `FxInfoTrail_c` | `0x53cc08` |
| `~FxInfoColour_c` | `FxInfoColour_c` | `0x53cae8` |
| `~FxInfoColourRange_c` | `FxInfoColourRange_c` | `0x53cd28` |
| `~FxInfoColour_c` | `FxInfoColour_c` | `0x53cad4` |
| `~FxInfoUnderwater_c` | `FxInfoUnderwater_c` | `0x53caa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x53ce50` | `0x325dcc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c6d0` | FxInfoEmLife_c::~FxInfoEmLife_c | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cac0` | FxInfoUnderwater_c::~FxInfoUnderwater_c | FxInfoUnderwater_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cb08` | FxInfoColour_c::~FxInfoColour_c | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc28` | FxInfoTrail_c::~FxInfoTrail_c | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd48` | FxInfoColourRange_c::~FxInfoColourRange_c | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd90` | FxInfoSelfLit_c::~FxInfoSelfLit_c | FxInfoSelfLit_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cdd8` | FxInfoColourBright_c::~FxInfoColourBright_c | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ce20` | FxInfoSmoke_c::~FxInfoSmoke_c | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c6ac` | FxInfoEmLife_c::~FxInfoEmLife_c | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca9c` | FxInfoUnderwater_c::~FxInfoUnderwater_c | FxInfoUnderwater_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cae4` | FxInfoColour_c::~FxInfoColour_c | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc04` | FxInfoTrail_c::~FxInfoTrail_c | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd24` | FxInfoColourRange_c::~FxInfoColourRange_c | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd6c` | FxInfoSelfLit_c::~FxInfoSelfLit_c | FxInfoSelfLit_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cdb4` | FxInfoColourBright_c::~FxInfoColourBright_c | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cdfc` | FxInfoSmoke_c::~FxInfoSmoke_c | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | DATA | Yes | Yes |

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
