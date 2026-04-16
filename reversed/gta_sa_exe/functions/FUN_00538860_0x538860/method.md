# Function: `FUN_00538860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538860` |
| **Signature** | `undefined FUN_00538860(void)` |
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
    BB0["Block 0\n0x538860\n0x53886a"]
    BB1["Block 1\n0x538870\n0x538878"]
    BB2["Block 2\n0x53887a\n0x538885"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538860 | 0x53886a | 0 | 1 |
| 1 | 0x538870 | 0x538878 | 2 | 2 |
| 2 | 0x53887a | 0x538885 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `pcVar2` | local | 3 |
| `ppCVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x744fb0, 8) |
| global_write | addr: (unique, 0x1000001e, 4) |
| call_arg | callee: (ram, 0x836f1e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538860["FUN_00538860"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_00538860
    FUN_0057d720_caller["FUN_0057d720"]
    FUN_0057d720_caller --> FUN_00538860
    FUN_004f32f0_caller["FUN_004f32f0"]
    FUN_004f32f0_caller --> FUN_00538860
    FUN_004f35f0_caller["FUN_004f35f0"]
    FUN_004f35f0_caller --> FUN_00538860
    FUN_0069f9a0_caller["FUN_0069f9a0"]
    FUN_0069f9a0_caller --> FUN_00538860
    FUN_004f3050_caller["FUN_004f3050"]
    FUN_004f3050_caller --> FUN_00538860
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_00538860
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00538860
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> FUN_00538860
    FUN_0057c660_caller["FUN_0057c660"]
    FUN_0057c660_caller --> FUN_00538860
    lpStartAddress_004f4a20_caller["lpStartAddress_004f4a20"]
    lpStartAddress_004f4a20_caller --> FUN_00538860
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00538860
    FUN_004f2fd0_caller["FUN_004f2fd0"]
    FUN_004f2fd0_caller --> FUN_00538860
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00538860
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_00538860
    FUN_0057d520_caller["FUN_0057d520"]
    FUN_0057d520_caller --> FUN_00538860
    FUN_00744fb0_callee["FUN_00744fb0"]
    FUN_00538860 -->|"call"| FUN_00744fb0_callee
    FUN_00836f1e_callee["FUN_00836f1e"]
    FUN_00538860 -->|"call"| FUN_00836f1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_0057d720` | `—` | `0x57d720` |
| `FUN_004f32f0` | `—` | `0x4f32f0` |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `lpStartAddress_004f4a20` | `—` | `0x4f4a20` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_0057d520` | `—` | `0x57d520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00744fb0` | `—` | `0x744fb0` | `0x538860` | No | No |  |
| `FUN_00836f1e` | `—` | `0x836f1e` | `0x53887f` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748995` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e40` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d725` | FUN_0057d720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fa11` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8f7` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2fd4` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3300` | FUN_004f32f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f36ea` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3068` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a57` | lpStartAddress_004f4a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c667` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ddf3` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578da4` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d563` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489994` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c341` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460391` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705331` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x744fb0` | FUN_00744fb0 | FUN_00538860 | — | UNCONDITIONAL_CALL | No | Yes |
