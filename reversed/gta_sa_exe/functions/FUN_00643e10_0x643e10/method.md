# Function: `FUN_00643e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643e10` |
| **Signature** | `undefined FUN_00643e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x643e10\n0x643e1b"]
    BB1["Block 1\n0x643e1d\n0x643e2e"]
    BB2["Block 2\n0x643e31\n0x643e3e"]
    BB3["Block 3\n0x643e93\n0x643e98"]
    BB4["Block 4\n0x643e9a\n0x643e9d"]
    BB5["Block 5\n0x643ef7\n0x643efb"]
    BB6["Block 6\n0x643e9f\n0x643ea4"]
    BB7["Block 7\n0x643ea6\n0x643ebb"]
    BB8["Block 8\n0x643e40\n0x643e40"]
    BB9["Block 9\n0x643e42\n0x643e47"]
    BB10["Block 10\n0x643ec5\n0x643eca"]
    BB11["Block 11\n0x643ecc\n0x643ee1"]
    BB12["Block 12\n0x643e49\n0x643e4e"]
    BB13["Block 13\n0x643ef7\n0x643efb"]
    BB14["Block 14\n0x643e54\n0x643e61"]
    BB15["Block 15\n0x643e63\n0x643e6f"]
    BB16["Block 16\n0x643e71\n0x643e79"]
    BB17["Block 17\n0x643e7b\n0x643e89"]
    BB18["Block 18\n0x643eeb\n0x643efb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643e10 | 0x643e1b | 0 | 2 |
| 1 | 0x643e1d | 0x643e2e | 1 | 0 |
| 2 | 0x643e31 | 0x643e3e | 1 | 2 |
| 3 | 0x643e93 | 0x643e98 | 1 | 2 |
| 4 | 0x643e9a | 0x643e9d | 1 | 2 |
| 5 | 0x643ef7 | 0x643efb | 1 | 0 |
| 6 | 0x643e9f | 0x643ea4 | 1 | 2 |
| 7 | 0x643ea6 | 0x643ebb | 1 | 0 |
| 8 | 0x643e40 | 0x643e40 | 1 | 2 |
| 9 | 0x643e42 | 0x643e47 | 1 | 2 |
| 10 | 0x643ec5 | 0x643eca | 2 | 2 |
| 11 | 0x643ecc | 0x643ee1 | 1 | 0 |
| 12 | 0x643e49 | 0x643e4e | 1 | 2 |
| 13 | 0x643ef7 | 0x643efb | 1 | 0 |
| 14 | 0x643e54 | 0x643e61 | 1 | 2 |
| 15 | 0x643e63 | 0x643e6f | 1 | 2 |
| 16 | 0x643e71 | 0x643e79 | 1 | 2 |
| 17 | 0x643e7b | 0x643e89 | 1 | 0 |
| 18 | 0x643eeb | 0x643efb | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6408d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6408d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6408d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6408d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6408d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00643e10["FUN_00643e10"]
    FUN_006408d0_callee["FUN_006408d0"]
    FUN_00643e10 -->|"call"| FUN_006408d0_callee
    None_callee[""]
    FUN_00643e10 --->|"indirect"| None_callee
    FUN_006408d0_callee["FUN_006408d0"]
    FUN_00643e10 -->|"call"| FUN_006408d0_callee
    FUN_006408d0_callee["FUN_006408d0"]
    FUN_00643e10 -->|"call"| FUN_006408d0_callee
    FUN_006408d0_callee["FUN_006408d0"]
    FUN_00643e10 -->|"call"| FUN_006408d0_callee
    FUN_006408d0_callee["FUN_006408d0"]
    FUN_00643e10 -->|"call"| FUN_006408d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006408d0` | `—` | `0x6408d0` | `0x643e27` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x643e36` | Yes | No |  |
| `FUN_006408d0` | `—` | `0x6408d0` | `0x643e80` | No | No |  |
| `FUN_006408d0` | `—` | `0x6408d0` | `0x643eb2` | No | No |  |
| `FUN_006408d0` | `—` | `0x6408d0` | `0x643ed8` | No | No |  |
| `FUN_006408d0` | `—` | `0x6408d0` | `0x643ef0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e798` | — | — | DATA | No | Yes |
