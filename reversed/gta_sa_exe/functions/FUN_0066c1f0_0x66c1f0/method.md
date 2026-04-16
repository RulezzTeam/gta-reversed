# Function: `FUN_0066c1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c1f0` |
| **Signature** | `undefined FUN_0066c1f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x66c1f0\n0x66c1f9"]
    BB1["Block 1\n0x66c1fb\n0x66c200"]
    BB2["Block 2\n0x66c202\n0x66c20a"]
    BB3["Block 3\n0x66c20e\n0x66c224"]
    BB4["Block 4\n0x66c226\n0x66c22b"]
    BB5["Block 5\n0x66c22d\n0x66c231"]
    BB6["Block 6\n0x66c233\n0x66c246"]
    BB7["Block 7\n0x66c26b\n0x66c270"]
    BB8["Block 8\n0x66c248\n0x66c251"]
    BB9["Block 9\n0x66c253\n0x66c25d"]
    BB10["Block 10\n0x66c264\n0x66c268"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c1f0 | 0x66c1f9 | 0 | 2 |
| 1 | 0x66c1fb | 0x66c200 | 1 | 2 |
| 2 | 0x66c202 | 0x66c20a | 1 | 1 |
| 3 | 0x66c20e | 0x66c224 | 2 | 2 |
| 4 | 0x66c226 | 0x66c22b | 2 | 2 |
| 5 | 0x66c22d | 0x66c231 | 1 | 2 |
| 6 | 0x66c233 | 0x66c246 | 2 | 2 |
| 7 | 0x66c26b | 0x66c270 | 3 | 0 |
| 8 | 0x66c248 | 0x66c251 | 1 | 2 |
| 9 | 0x66c253 | 0x66c25d | 1 | 1 |
| 10 | 0x66c264 | 0x66c268 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066c1f0["FUN_0066c1f0"]
    None_callee[""]
    FUN_0066c1f0 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0066c1f0 -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0066c1f0 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66c241` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x66c24a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x66c255` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ffe8` | — | — | DATA | No | Yes |
