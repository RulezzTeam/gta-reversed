# Function: `FUN_01489f0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489f0c` |
| **Signature** | `undefined FUN_01489f0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1489f0c\n0x1489f40"]
    BB1["Block 1\n0x1489f6f\n0x1489f73"]
    BB2["Block 2\n0x1489f75\n0x1489f82"]
    BB3["Block 3\n0x1489f42\n0x1489f52"]
    BB4["Block 4\n0x1489f54\n0x1489f64"]
    BB5["Block 5\n0x1489f85\n0x1489f8b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489f0c | 0x1489f40 | 0 | 2 |
| 1 | 0x1489f6f | 0x1489f73 | 1 | 2 |
| 2 | 0x1489f75 | 0x1489f82 | 1 | 1 |
| 3 | 0x1489f42 | 0x1489f52 | 1 | 2 |
| 4 | 0x1489f54 | 0x1489f64 | 1 | 1 |
| 5 | 0x1489f85 | 0x1489f8b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489ecc, 8) |
| call_arg | callee: (ram, 0x148a64c, 8) |
| call_arg | callee: (ram, 0x1489eec, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489f0c["FUN_01489f0c"]
    FUN_01489ecc_callee["FUN_01489ecc"]
    FUN_01489f0c -->|"call"| FUN_01489ecc_callee
    FUN_0148a64c_callee["FUN_0148a64c"]
    FUN_01489f0c -->|"call"| FUN_0148a64c_callee
    FUN_01489eec_callee["FUN_01489eec"]
    FUN_01489f0c -->|"call"| FUN_01489eec_callee
    None_callee[""]
    FUN_01489f0c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01489f0c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489ecc` | `—` | `0x1489ecc` | `0x1489f18` | No | No |  |
| `FUN_0148a64c` | `—` | `0x148a64c` | `0x1489f23` | No | No |  |
| `FUN_01489eec` | `—` | `0x1489eec` | `0x1489f37` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489f5e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489f82` | Yes | No |  |
