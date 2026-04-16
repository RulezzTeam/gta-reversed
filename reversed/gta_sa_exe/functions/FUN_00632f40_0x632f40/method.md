# Function: `FUN_00632f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632f40` |
| **Signature** | `undefined FUN_00632f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x632f40\n0x632f70"]
    BB1["Block 1\n0x632f8c\n0x632f9f"]
    BB2["Block 2\n0x632f72\n0x632f89"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632f40 | 0x632f70 | 0 | 2 |
| 1 | 0x632f8c | 0x632f9f | 1 | 0 |
| 2 | 0x632f72 | 0x632f89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f86f0, 8) |
| call_arg | callee: (ram, 0x5f85a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00632f40["FUN_00632f40"]
    FUN_005f86f0_callee["FUN_005f86f0"]
    FUN_00632f40 -->|"call"| FUN_005f86f0_callee
    FUN_005f85a0_callee["FUN_005f85a0"]
    FUN_00632f40 -->|"call"| FUN_005f85a0_callee
    None_callee[""]
    FUN_00632f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00632f40 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f86f0` | `—` | `0x5f86f0` | `0x632f5f` | No | No |  |
| `FUN_005f85a0` | `—` | `0x5f85a0` | `0x632f67` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632f79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632f83` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e24c` | — | — | DATA | No | Yes |
