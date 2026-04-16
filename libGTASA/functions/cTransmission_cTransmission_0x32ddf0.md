# Function: `cTransmission`

> **Qualified Name:** `cTransmission::cTransmission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ddf0` |
| **Signature** | `void cTransmission(cTransmission * this)` |
| **Return Type** | `void` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ddf0` .. `0x32ddff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ddf0
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: void cTransmission(cTransmission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cTransmission @ 0x7a4bac | cTransmission
 * TYPE: cTransmission * | cTransmission
 */

void __thiscall cTransmission::cTransmission(cTransmission *this)

{
  cTransmission(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ddfc` | **CALL** | `` | `(ram, 0x7a4bac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ddfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | cTransmission * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ddf0 | — |
| stmt_0 | StmtNode | call | 0x32ddfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a4bac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ddfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ddfc | (ram, 0x7a4bac, 8)((register, 0x4000, 8)) |  | (ram, 0x7a4bac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ddfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ddf0\n0x32ddfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ddf0 | 0x32ddfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ddf0\n0x32ddff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ddf0 | 0x32ddff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cTransmission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a4bac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cTransmission["cTransmission"]
    cHandlingDataMgr_caller["cHandlingDataMgr"]
    cHandlingDataMgr_caller --> cTransmission
    _GLOBAL__sub_I_handlingMgr_cpp_caller["_GLOBAL__sub_I_handlingMgr.cpp"]
    _GLOBAL__sub_I_handlingMgr_cpp_caller --> cTransmission
    cTransmission_callee["cTransmission"]
    cTransmission -->|"call"| cTransmission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cHandlingDataMgr` | `cHandlingDataMgr` | `0x79332c` |
| `_GLOBAL__sub_I_handlingMgr.cpp` | `—` | `0x337e74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cTransmission` | `cTransmission` | `0x7a4bac` | `0x32ddfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x337e94` | _GLOBAL__sub_I_handlingMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79334c` | cHandlingDataMgr::cHandlingDataMgr | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | cTransmission::cTransmission | cTransmission | DATA | Yes | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

