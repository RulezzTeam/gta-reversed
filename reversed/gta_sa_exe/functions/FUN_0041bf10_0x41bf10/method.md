# Function: `FUN_0041bf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bf10` |
| **Signature** | `undefined FUN_0041bf10(void)` |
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
    BB0["Block 0\n0x41bf10\n0x41bf1c"]
    BB1["Block 1\n0x41bf20\n0x41bf24"]
    BB2["Block 2\n0x41bf26\n0x41bf2d"]
    BB3["Block 3\n0x41bf40\n0x41bf45"]
    BB4["Block 4\n0x41bf2f\n0x41bf36"]
    BB5["Block 5\n0x41bf38\n0x41bf3d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bf10 | 0x41bf1c | 0 | 1 |
| 1 | 0x41bf20 | 0x41bf24 | 2 | 2 |
| 2 | 0x41bf26 | 0x41bf2d | 1 | 2 |
| 3 | 0x41bf40 | 0x41bf45 | 1 | 0 |
| 4 | 0x41bf2f | 0x41bf36 | 2 | 2 |
| 5 | 0x41bf38 | 0x41bf3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041bf10["FUN_0041bf10"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0041bf10
    None_callee[""]
    FUN_0041bf10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x41bf28` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41f387` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f39b` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
