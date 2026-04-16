# Function: `FUN_00559080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559080` |
| **Signature** | `undefined FUN_00559080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x559080\n0x55911d"]
    BB1["Block 1\n0x55911f\n0x559130"]
    BB2["Block 2\n0x55913e\n0x559161"]
    BB3["Block 3\n0x559163\n0x559163"]
    BB4["Block 4\n0x559132\n0x55913c"]
    BB5["Block 5\n0x55916c\n0x55917d"]
    BB6["Block 6\n0x55917f\n0x559198"]
    BB7["Block 7\n0x55919c\n0x5591af"]
    BB8["Block 8\n0x5591b1\n0x5591ca"]
    BB9["Block 9\n0x5591cf\n0x5591d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559080 | 0x55911d | 0 | 2 |
| 1 | 0x55911f | 0x559130 | 1 | 2 |
| 2 | 0x55913e | 0x559161 | 2 | 2 |
| 3 | 0x559163 | 0x559163 | 1 | 1 |
| 4 | 0x559132 | 0x55913c | 1 | 1 |
| 5 | 0x55916c | 0x55917d | 3 | 2 |
| 6 | 0x55917f | 0x559198 | 1 | 1 |
| 7 | 0x55919c | 0x5591af | 2 | 2 |
| 8 | 0x5591b1 | 0x5591ca | 1 | 0 |
| 9 | 0x5591cf | 0x5591d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00559080["FUN_00559080"]
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00559080
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> FUN_00559080
    FUN_0055a210_caller["FUN_0055a210"]
    FUN_0055a210_caller --> FUN_00559080
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00559080 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00559080 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00559080 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00559080 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_0055a210` | `—` | `0x55a210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55910b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x559150` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x559191` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5591ca` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57dfac` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a210` | FUN_0055a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57502f` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
