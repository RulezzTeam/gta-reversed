# Function: `FUN_00615c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x615c90` |
| **Signature** | `undefined FUN_00615c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x615c90\n0x615c97"]
    BB1["Block 1\n0x615ca0\n0x615d54"]
    BB2["Block 2\n0x615d5a\n0x615db7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x615c90 | 0x615c97 | 0 | 1 |
| 1 | 0x615ca0 | 0x615d54 | 2 | 2 |
| 2 | 0x615d5a | 0x615db7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 4 |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x614720, 8) |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x615970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00615c90["FUN_00615c90"]
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_00615c90
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00615c90 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00615c90 -->|"call"| FUN_006116c0_callee
    FUN_00614720_callee["FUN_00614720"]
    FUN_00615c90 -->|"call"| FUN_00614720_callee
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00615c90 -->|"call"| FUN_0056e250_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00615c90 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00615c90 -->|"call"| FUN_006116c0_callee
    FUN_00615970_callee["FUN_00615970"]
    FUN_00615c90 -->|"call"| FUN_00615970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616650` | `—` | `0x616650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x615d23` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x615d37` | No | No |  |
| `FUN_00614720` | `—` | `0x614720` | `0x615d4b` | No | No |  |
| `FUN_0056e250` | `—` | `0x56e250` | `0x615d62` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x615d70` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x615d84` | No | No |  |
| `FUN_00615970` | `—` | `0x615970` | `0x615dad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6166b4` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
