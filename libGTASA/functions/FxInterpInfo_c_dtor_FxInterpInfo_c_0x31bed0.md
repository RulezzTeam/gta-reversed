# Function: `~FxInterpInfo_c`

> **Qualified Name:** `FxInterpInfo_c::~FxInterpInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bed0` |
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
| **Body Range** | `0x31bed0` .. `0x31bedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bed0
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
| 0 | `0x31bedc` | **CALL** | `` | `(ram, 0x53ce50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bed0 | — |
| stmt_0 | StmtNode | call | 0x31bedc | 0 |
| expr_1 | ExprNode | None (ram, 0x53ce50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bedc | (ram, 0x53ce50, 8)((register, 0x4000, 8)) |  | (ram, 0x53ce50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bedc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bed0\n0x31bedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bed0 | 0x31bedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bed0\n0x31bedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bed0 | 0x31bedf | 4 |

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
    _FxInfoEmAngle_c_caller["~FxInfoEmAngle_c"]
    _FxInfoEmAngle_c_caller --> _FxInterpInfo_c
    _FxInfoEmWeather_c_caller["~FxInfoEmWeather_c"]
    _FxInfoEmWeather_c_caller --> _FxInterpInfo_c
    _FxInfoRotSpeed_c_caller["~FxInfoRotSpeed_c"]
    _FxInfoRotSpeed_c_caller --> _FxInterpInfo_c
    _FxInfoEmAngle_c_caller["~FxInfoEmAngle_c"]
    _FxInfoEmAngle_c_caller --> _FxInterpInfo_c
    _FxInfoEmWeather_c_caller["~FxInfoEmWeather_c"]
    _FxInfoEmWeather_c_caller --> _FxInterpInfo_c
    _FxInfoDir_c_caller["~FxInfoDir_c"]
    _FxInfoDir_c_caller --> _FxInterpInfo_c
    _FxInfoEmRotation_c_caller["~FxInfoEmRotation_c"]
    _FxInfoEmRotation_c_caller --> _FxInterpInfo_c
    _FxInfoEmRate_c_caller["~FxInfoEmRate_c"]
    _FxInfoEmRate_c_caller --> _FxInterpInfo_c
    _FxInfoFlat_c_caller["~FxInfoFlat_c"]
    _FxInfoFlat_c_caller --> _FxInterpInfo_c
    _FxInfoEmRotation_c_caller["~FxInfoEmRotation_c"]
    _FxInfoEmRotation_c_caller --> _FxInterpInfo_c
    _FxInfoEmPos_c_caller["~FxInfoEmPos_c"]
    _FxInfoEmPos_c_caller --> _FxInterpInfo_c
    _FxInfoFlat_c_caller["~FxInfoFlat_c"]
    _FxInfoFlat_c_caller --> _FxInterpInfo_c
    _FxInfoEmRate_c_caller["~FxInfoEmRate_c"]
    _FxInfoEmRate_c_caller --> _FxInterpInfo_c
    _FxInfoFloat_c_caller["~FxInfoFloat_c"]
    _FxInfoFloat_c_caller --> _FxInterpInfo_c
    _FxInfoEmPos_c_caller["~FxInfoEmPos_c"]
    _FxInfoEmPos_c_caller --> _FxInterpInfo_c
    _FxInfoRotSpeed_c_caller["~FxInfoRotSpeed_c"]
    _FxInfoRotSpeed_c_caller --> _FxInterpInfo_c
    _FxInfoFloat_c_caller["~FxInfoFloat_c"]
    _FxInfoFloat_c_caller --> _FxInterpInfo_c
    _FxInfoDir_c_caller["~FxInfoDir_c"]
    _FxInfoDir_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInterpInfo_c -->|"call"| _FxInterpInfo_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxInfoEmAngle_c` | `FxInfoEmAngle_c` | `0x53c654` |
| `~FxInfoEmWeather_c` | `FxInfoEmWeather_c` | `0x53c740` |
| `~FxInfoRotSpeed_c` | `FxInfoRotSpeed_c` | `0x53ca10` |
| `~FxInfoEmAngle_c` | `FxInfoEmAngle_c` | `0x53c668` |
| `~FxInfoEmWeather_c` | `FxInfoEmWeather_c` | `0x53c72c` |
| `~FxInfoDir_c` | `FxInfoDir_c` | `0x53cc84` |
| `~FxInfoEmRotation_c` | `FxInfoEmRotation_c` | `0x53c774` |
| `~FxInfoEmRate_c` | `FxInfoEmRate_c` | `0x53c548` |
| `~FxInfoFlat_c` | `FxInfoFlat_c` | `0x53cc3c` |
| `~FxInfoEmRotation_c` | `FxInfoEmRotation_c` | `0x53c788` |
| `~FxInfoEmPos_c` | `FxInfoEmPos_c` | `0x53c6f8` |
| `~FxInfoFlat_c` | `FxInfoFlat_c` | `0x53cc50` |
| `~FxInfoEmRate_c` | `FxInfoEmRate_c` | `0x53c534` |
| `~FxInfoFloat_c` | `FxInfoFloat_c` | `0x53ca44` |
| `~FxInfoEmPos_c` | `FxInfoEmPos_c` | `0x53c6e4` |
| `~FxInfoRotSpeed_c` | `FxInfoRotSpeed_c` | `0x53c9fc` |
| `~FxInfoFloat_c` | `FxInfoFloat_c` | `0x53ca58` |
| `~FxInfoDir_c` | `FxInfoDir_c` | `0x53cc98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x53ce50` | `0x31bedc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c568` | FxInfoEmRate_c::~FxInfoEmRate_c | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c688` | FxInfoEmAngle_c::~FxInfoEmAngle_c | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c718` | FxInfoEmPos_c::~FxInfoEmPos_c | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c760` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c7a8` | FxInfoEmRotation_c::~FxInfoEmRotation_c | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca30` | FxInfoRotSpeed_c::~FxInfoRotSpeed_c | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca78` | FxInfoFloat_c::~FxInfoFloat_c | FxInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc70` | FxInfoFlat_c::~FxInfoFlat_c | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ccb8` | FxInfoDir_c::~FxInfoDir_c | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c544` | FxInfoEmRate_c::~FxInfoEmRate_c | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c664` | FxInfoEmAngle_c::~FxInfoEmAngle_c | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c6f4` | FxInfoEmPos_c::~FxInfoEmPos_c | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c73c` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c784` | FxInfoEmRotation_c::~FxInfoEmRotation_c | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca0c` | FxInfoRotSpeed_c::~FxInfoRotSpeed_c | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca54` | FxInfoFloat_c::~FxInfoFloat_c | FxInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc4c` | FxInfoFlat_c::~FxInfoFlat_c | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc94` | FxInfoDir_c::~FxInfoDir_c | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | DATA | Yes | Yes |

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
