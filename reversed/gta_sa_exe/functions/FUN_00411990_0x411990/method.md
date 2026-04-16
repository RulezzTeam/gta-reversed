# Function: `FUN_00411990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411990` |
| **Signature** | `undefined FUN_00411990(void)` |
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
    BB0["Block 0\n0x411990\n0x411998"]
    BB1["Block 1\n0x41199a\n0x4119a6"]
    BB2["Block 2\n0x4119ab\n0x4119af"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411990 | 0x411998 | 0 | 2 |
| 1 | 0x41199a | 0x4119a6 | 1 | 1 |
| 2 | 0x4119ab | 0x4119af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00411990["FUN_00411990"]
    FUN_0073cdc0_caller["FUN_0073cdc0"]
    FUN_0073cdc0_caller --> FUN_00411990
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_00411990
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_00411990
    FUN_0061d6f0_caller["FUN_0061d6f0"]
    FUN_0061d6f0_caller --> FUN_00411990
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_00411990
    FUN_0042d950_caller["FUN_0042d950"]
    FUN_0042d950_caller --> FUN_00411990
    FUN_00448ee0_caller["FUN_00448ee0"]
    FUN_00448ee0_caller --> FUN_00411990
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_00411990
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00411990
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_00411990
    FUN_00514030_caller["FUN_00514030"]
    FUN_00514030_caller --> FUN_00411990
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_00411990
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_00411990
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_00411990
    FUN_0067a5d0_caller["FUN_0067a5d0"]
    FUN_0067a5d0_caller --> FUN_00411990
    FUN_00512110_caller["FUN_00512110"]
    FUN_00512110_caller --> FUN_00411990
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> FUN_00411990
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00411990 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00411990 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073cdc0` | `—` | `0x73cdc0` |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0042d950` | `—` | `0x42d950` |
| `FUN_00448ee0` | `—` | `0x448ee0` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0067a5d0` | `—` | `0x67a5d0` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_0042d0e0` | `—` | `0x42d0e0` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_00448be0` | `—` | `0x448be0` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_0071fae0` | `—` | `0x71fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x41199a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4119a6` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52128d` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5212a0` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5212ca` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528861` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5288ab` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52998a` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5299d4` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b3a4` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a62d` | FUN_0067a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511116` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fdc` | FUN_00448ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512520` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5125bc` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5146a3` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5146fd` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e3a3` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510e81` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510e9e` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510ec9` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510ef0` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f21` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f3e` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f69` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f90` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510fc7` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510fe2` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51100b` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511030` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d022` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d02b` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d03a` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d043` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74170a` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7380c6` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7381f8` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738264` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73833a` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60010f` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a73e` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54439d` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e211e` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d812` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d866` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c857` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d448` | FUN_0042d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d458` | FUN_0042d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af616` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54744b` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547468` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54760f` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547636` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5476dc` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693ef6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694220` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694311` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454627` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454630` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42da79` | FUN_0042d950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cd0` | FUN_00448be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ff42` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ffeb` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
