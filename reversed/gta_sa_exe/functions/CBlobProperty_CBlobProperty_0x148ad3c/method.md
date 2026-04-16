# Function: `CBlobProperty`

> **Qualified Name:** `CBlobProperty::CBlobProperty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ad3c` |
| **Signature** | `undefined CBlobProperty(CBlobProperty * this, void * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `CBlobProperty` |
| **Class** | `CBlobProperty` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall CBlobProperty::CBlobProperty(void *)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CBlobProperty * | reg:ECX |
| 1 | param_1 | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148ad3c\n0x148ad6d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ad3c | 0x148ad6d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBlobProperty * |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a6ec, 8) |
| global_write | addr: (unique, 0x10000011, 4) |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (unique, 0x10000019, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    CBlobProperty["CBlobProperty"]
    FUN_0148a9fc_caller["FUN_0148a9fc"]
    FUN_0148a9fc_caller --> CBlobProperty
    FUN_0148a6ec_callee["FUN_0148a6ec"]
    CBlobProperty -->|"call"| FUN_0148a6ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a9fc` | `—` | `0x148a9fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a6ec` | `—` | `0x148a6ec` | `0x148ad46` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148aa3e` | FUN_0148a9fc | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBlobProperty`

```mermaid
classDiagram
    class CBlobProperty {
        CBlobProperty()
    }
    note "No inheritance relations found"
```

