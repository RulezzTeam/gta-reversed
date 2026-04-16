# Function: `FUN_005fb790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb790` |
| **Signature** | `undefined FUN_005fb790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb790\n0x5fb79e"]
    BB1["Block 1\n0x5fb7a0\n0x5fb7a3"]
    BB2["Block 2\n0x5fb7a5\n0x5fb7a8"]
    BB3["Block 3\n0x5fb7ad\n0x5fb7b4"]
    BB4["Block 4\n0x5fb7b6\n0x5fb7c9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb790 | 0x5fb79e | 0 | 1 |
| 1 | 0x5fb7a0 | 0x5fb7a3 | 2 | 2 |
| 2 | 0x5fb7a5 | 0x5fb7a8 | 1 | 1 |
| 3 | 0x5fb7ad | 0x5fb7b4 | 2 | 2 |
| 4 | 0x5fb7b6 | 0x5fb7c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f7350, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb790["FUN_005fb790"]
    FUN_005fc800_caller["FUN_005fc800"]
    FUN_005fc800_caller --> FUN_005fb790
    FUN_005fb870_caller["FUN_005fb870"]
    FUN_005fb870_caller --> FUN_005fb790
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb790 -->|"call"| FUN_005f80d0_callee
    FUN_005f7350_callee["FUN_005f7350"]
    FUN_005fb790 -->|"call"| FUN_005f7350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc800` | `—` | `0x5fc800` |
| `FUN_005fb870` | `—` | `0x5fb870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb7a8` | No | No |  |
| `FUN_005f7350` | `—` | `0x5f7350` | `0x5fb7b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc874` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb891` | FUN_005fb870 | — | UNCONDITIONAL_CALL | Yes | Yes |
