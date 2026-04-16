# Function: `FUN_00816290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816290` |
| **Signature** | `undefined FUN_00816290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x816290\n0x81629b"]
    BB1["Block 1\n0x8162e6\n0x8162ed"]
    BB2["Block 2\n0x81629d\n0x8162a3"]
    BB3["Block 3\n0x8162c9\n0x8162d6"]
    BB4["Block 4\n0x8162a5\n0x8162b2"]
    BB5["Block 5\n0x8162c3\n0x8162c8"]
    BB6["Block 6\n0x8162b4\n0x8162c1"]
    BB7["Block 7\n0x8162d6\n0x8162d6"]
    BB8["Block 8\n0x8162d8\n0x8162e5"]
    BB9["Block 9\n0x8162c3\n0x8162c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x816290 | 0x81629b | 0 | 2 |
| 1 | 0x8162e6 | 0x8162ed | 1 | 0 |
| 2 | 0x81629d | 0x8162a3 | 1 | 2 |
| 3 | 0x8162c9 | 0x8162d6 | 1 | 1 |
| 4 | 0x8162a5 | 0x8162b2 | 1 | 2 |
| 5 | 0x8162c3 | 0x8162c8 | 1 | 0 |
| 6 | 0x8162b4 | 0x8162c1 | 1 | 1 |
| 7 | 0x8162d6 | 0x8162d6 | 2 | 2 |
| 8 | 0x8162d8 | 0x8162e5 | 1 | 0 |
| 9 | 0x8162c3 | 0x8162c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x820c90, 8) |
| call_arg | callee: (ram, 0x820c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x820c90, 8) |
| call_arg | callee: (ram, 0x810830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00816290["FUN_00816290"]
    FUN_00812160_caller["FUN_00812160"]
    FUN_00812160_caller --> FUN_00816290
    FUN_00820c90_callee["FUN_00820c90"]
    FUN_00816290 -->|"call"| FUN_00820c90_callee
    FUN_00820c90_callee["FUN_00820c90"]
    FUN_00816290 -->|"call"| FUN_00820c90_callee
    FUN_00820c90_callee["FUN_00820c90"]
    FUN_00816290 -->|"call"| FUN_00820c90_callee
    FUN_00810830_callee["FUN_00810830"]
    FUN_00816290 -->|"call"| FUN_00810830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00812160` | `—` | `0x812160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00820c90` | `—` | `0x820c90` | `0x8162a8` | No | No |  |
| `FUN_00820c90` | `—` | `0x820c90` | `0x8162b7` | No | No |  |
| `FUN_00820c90` | `—` | `0x820c90` | `0x8162cc` | No | No |  |
| `FUN_00810830` | `—` | `0x810830` | `0x8162da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8122c4` | FUN_00812160 | — | UNCONDITIONAL_CALL | Yes | Yes |
