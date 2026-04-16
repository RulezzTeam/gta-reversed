# Function: `FUN_004c52f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c52f0` |
| **Signature** | `undefined FUN_004c52f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c52f0\n0x4c5305"]
    BB1["Block 1\n0x4c5307\n0x4c531b"]
    BB2["Block 2\n0x4c5323\n0x4c5341"]
    BB3["Block 3\n0x4c531d\n0x4c5322"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c52f0 | 0x4c5305 | 0 | 2 |
| 1 | 0x4c5307 | 0x4c531b | 1 | 2 |
| 2 | 0x4c5323 | 0x4c5341 | 2 | 0 |
| 3 | 0x4c531d | 0x4c5322 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str2` | local | 1 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732a20, 8) |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c52f0["FUN_004c52f0"]
    FUN_00732a20_callee["FUN_00732a20"]
    FUN_004c52f0 -->|"call"| FUN_00732a20_callee
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c52f0 -->|"call"| thunk_FUN_00405ac5_callee
    __stricmp_callee["__stricmp"]
    FUN_004c52f0 -->|"call"| __stricmp_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c52f0 -->|"call"| FUN_007f0dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732a20` | `—` | `0x732a20` | `0x4c52f7` | No | No |  |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c5308` | No | Yes | FUN_00405ac5 |
| `__stricmp` | `—` | `0x8229b6` | `0x4c5311` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c532a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8ed4` | FUN_004c8e60 | — | DATA | No | Yes |
| `0x4c5492` | FUN_004c5460 | — | DATA | No | Yes |
| `0x4c5324` | FUN_004c52f0 | — | DATA | No | Yes |
