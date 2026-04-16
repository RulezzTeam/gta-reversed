# Function: `__ZeroTail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832875` |
| **Signature** | `undefined __ZeroTail(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ZeroTail

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x832875\n0x832892"]
    BB1["Block 1\n0x832892\n0x832892"]
    BB2["Block 2\n0x83289d\n0x8328a1"]
    BB3["Block 3\n0x8328a3\n0x8328a6"]
    BB4["Block 4\n0x832897\n0x83289b"]
    BB5["Block 5\n0x832894\n0x832896"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832875 | 0x832892 | 0 | 1 |
| 1 | 0x832892 | 0x832892 | 2 | 2 |
| 2 | 0x83289d | 0x8328a1 | 1 | 2 |
| 3 | 0x8328a3 | 0x8328a6 | 1 | 0 |
| 4 | 0x832897 | 0x83289b | 1 | 1 |
| 5 | 0x832894 | 0x832896 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ZeroTail["__ZeroTail"]
    __RoundMan_caller["__RoundMan"]
    __RoundMan_caller --> __ZeroTail
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__RoundMan` | `—` | `0x8328f4` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832927` | __RoundMan | — | UNCONDITIONAL_CALL | Yes | Yes |
