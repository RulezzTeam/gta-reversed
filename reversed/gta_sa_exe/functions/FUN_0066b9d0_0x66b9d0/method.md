# Function: `FUN_0066b9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b9d0` |
| **Signature** | `undefined FUN_0066b9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x66b9d0\n0x66b9d8"]
    BB1["Block 1\n0x66ba02\n0x66ba15"]
    BB2["Block 2\n0x66b9da\n0x66b9e2"]
    BB3["Block 3\n0x66b9e9\n0x66b9e9"]
    BB4["Block 4\n0x66b9e4\n0x66b9e7"]
    BB5["Block 5\n0x66b9ec\n0x66ba00"]
    BB6["Block 6\n0x66ba19\n0x66ba22"]
    BB7["Block 7\n0x66ba29\n0x66ba29"]
    BB8["Block 8\n0x66ba24\n0x66ba27"]
    BB9["Block 9\n0x66ba2c\n0x66ba6b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b9d0 | 0x66b9d8 | 0 | 2 |
| 1 | 0x66ba02 | 0x66ba15 | 1 | 1 |
| 2 | 0x66b9da | 0x66b9e2 | 1 | 2 |
| 3 | 0x66b9e9 | 0x66b9e9 | 1 | 1 |
| 4 | 0x66b9e4 | 0x66b9e7 | 1 | 1 |
| 5 | 0x66b9ec | 0x66ba00 | 2 | 1 |
| 6 | 0x66ba19 | 0x66ba22 | 2 | 2 |
| 7 | 0x66ba29 | 0x66ba29 | 1 | 1 |
| 8 | 0x66ba24 | 0x66ba27 | 1 | 1 |
| 9 | 0x66ba2c | 0x66ba6b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b9d0["FUN_0066b9d0"]
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066b9d0 -->|"call"| FUN_0059c910_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0066b9d0 -->|"call"| FUN_0053cbe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66ba50` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x66ba63` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670895` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67093b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
