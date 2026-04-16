# Function: `FUN_00720fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720fd0` |
| **Signature** | `undefined FUN_00720fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x720fd0\n0x720fd9"]
    BB1["Block 1\n0x720fe0\n0x720fe3"]
    BB2["Block 2\n0x720ff6\n0x720ff9"]
    BB3["Block 3\n0x721000\n0x721083"]
    BB4["Block 4\n0x720ffb\n0x720fff"]
    BB5["Block 5\n0x720fe5\n0x720fee"]
    BB6["Block 6\n0x720ff0\n0x720ff5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720fd0 | 0x720fd9 | 0 | 1 |
| 1 | 0x720fe0 | 0x720fe3 | 2 | 2 |
| 2 | 0x720ff6 | 0x720ff9 | 1 | 2 |
| 3 | 0x721000 | 0x721083 | 1 | 0 |
| 4 | 0x720ffb | 0x720fff | 1 | 0 |
| 5 | 0x720fe5 | 0x720fee | 1 | 2 |
| 6 | 0x720ff0 | 0x720ff5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar2` | local | 1 |
| `pcVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| global_write | addr: (unique, 0x10000099, 4) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| global_write | addr: (unique, 0x100000a1, 4) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00720fd0["FUN_00720fd0"]
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00720fd0 -->|"call"| FUN_0058fea0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00720fd0 -->|"call"| FUN_0058fea0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00720fd0 -->|"call"| FUN_0058fea0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x721034` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x72104d` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x721067` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47a4f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
