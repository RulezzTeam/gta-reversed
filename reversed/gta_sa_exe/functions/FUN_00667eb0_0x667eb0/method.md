# Function: `FUN_00667eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667eb0` |
| **Signature** | `undefined FUN_00667eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x667eb0\n0x667ebc"]
    BB1["Block 1\n0x667ebe\n0x667ecb"]
    BB2["Block 2\n0x667ecd\n0x667ed8"]
    BB3["Block 3\n0x667edd\n0x667ee2"]
    BB4["Block 4\n0x667efe\n0x667f15"]
    BB5["Block 5\n0x667ee4\n0x667efb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667eb0 | 0x667ebc | 0 | 2 |
| 1 | 0x667ebe | 0x667ecb | 1 | 2 |
| 2 | 0x667ecd | 0x667ed8 | 1 | 1 |
| 3 | 0x667edd | 0x667ee2 | 3 | 2 |
| 4 | 0x667efe | 0x667f15 | 1 | 0 |
| 5 | 0x667ee4 | 0x667efb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5dfd60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00667eb0["FUN_00667eb0"]
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_00667eb0 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_00667eb0 -->|"call"| FUN_00618280_callee
    thunk_FUN_00403866_callee["thunk_FUN_00403866"]
    FUN_00667eb0 -->|"call"| thunk_FUN_00403866_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x667ec4` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x667ed8` | No | No |  |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x667ef2` | No | Yes | FUN_00403866 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fd8c` | — | — | DATA | No | Yes |
