# Function: `FUN_01021220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021220` |
| **Signature** | `undefined FUN_01021220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1021220\n0x1021254"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021220 | 0x1021254 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc36e0, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01021220["FUN_01021220"]
    FUN_00cc36e0_callee["FUN_00cc36e0"]
    FUN_01021220 -->|"call"| FUN_00cc36e0_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01021220 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01021220 -->|"call"| FUN_00d446c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc36e0` | `—` | `0xcc36e0` | `0x1021236` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1021245` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x102124c` | No | No |  |
