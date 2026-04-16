# Function: `FUN_0056e250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e250` |
| **Signature** | `undefined FUN_0056e250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x56e250\n0x56e25c"]
    BB1["Block 1\n0x56e25e\n0x56e25e"]
    BB2["Block 2\n0x56e261\n0x56e269"]
    BB3["Block 3\n0x56e27a\n0x56e288"]
    BB4["Block 4\n0x56e299\n0x56e2ad"]
    BB5["Block 5\n0x56e2af\n0x56e2b9"]
    BB6["Block 6\n0x56e2bb\n0x56e2c3"]
    BB7["Block 7\n0x56e2fb\n0x56e306"]
    BB8["Block 8\n0x56e30d\n0x56e311"]
    BB9["Block 9\n0x56e308\n0x56e30c"]
    BB10["Block 10\n0x56e2c5\n0x56e2d3"]
    BB11["Block 11\n0x56e2d5\n0x56e2de"]
    BB12["Block 12\n0x56e2e8\n0x56e2e8"]
    BB13["Block 13\n0x56e2e0\n0x56e2e6"]
    BB14["Block 14\n0x56e2ea\n0x56e2ef"]
    BB15["Block 15\n0x56e2f6\n0x56e2fa"]
    BB16["Block 16\n0x56e2f1\n0x56e2f5"]
    BB17["Block 17\n0x56e28a\n0x56e28f"]
    BB18["Block 18\n0x56e295\n0x56e298"]
    BB19["Block 19\n0x56e26b\n0x56e272"]
    BB20["Block 20\n0x56e291\n0x56e294"]
    BB21["Block 21\n0x56e274\n0x56e279"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e250 | 0x56e25c | 0 | 2 |
| 1 | 0x56e25e | 0x56e25e | 1 | 1 |
| 2 | 0x56e261 | 0x56e269 | 2 | 2 |
| 3 | 0x56e27a | 0x56e288 | 1 | 2 |
| 4 | 0x56e299 | 0x56e2ad | 1 | 2 |
| 5 | 0x56e2af | 0x56e2b9 | 1 | 2 |
| 6 | 0x56e2bb | 0x56e2c3 | 1 | 2 |
| 7 | 0x56e2fb | 0x56e306 | 3 | 2 |
| 8 | 0x56e30d | 0x56e311 | 1 | 0 |
| 9 | 0x56e308 | 0x56e30c | 1 | 0 |
| 10 | 0x56e2c5 | 0x56e2d3 | 1 | 2 |
| 11 | 0x56e2d5 | 0x56e2de | 1 | 2 |
| 12 | 0x56e2e8 | 0x56e2e8 | 2 | 1 |
| 13 | 0x56e2e0 | 0x56e2e6 | 1 | 1 |
| 14 | 0x56e2ea | 0x56e2ef | 2 | 2 |
| 15 | 0x56e2f6 | 0x56e2fa | 1 | 0 |
| 16 | 0x56e2f1 | 0x56e2f5 | 1 | 0 |
| 17 | 0x56e28a | 0x56e28f | 1 | 2 |
| 18 | 0x56e295 | 0x56e298 | 1 | 0 |
| 19 | 0x56e26b | 0x56e272 | 1 | 2 |
| 20 | 0x56e291 | 0x56e294 | 2 | 0 |
| 21 | 0x56e274 | 0x56e279 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 7 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e250["FUN_0056e250"]
    FUN_0056e400_caller["FUN_0056e400"]
    FUN_0056e400_caller --> FUN_0056e250
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_0056e250
    FUN_00616190_caller["FUN_00616190"]
    FUN_00616190_caller --> FUN_0056e250
    FUN_00722c40_caller["FUN_00722c40"]
    FUN_00722c40_caller --> FUN_0056e250
    FUN_0046cf00_caller["FUN_0046cf00"]
    FUN_0046cf00_caller --> FUN_0056e250
    FUN_006160a0_caller["FUN_006160a0"]
    FUN_006160a0_caller --> FUN_0056e250
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0056e250
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_0056e250
    FUN_0042cd10_caller["FUN_0042cd10"]
    FUN_0042cd10_caller --> FUN_0056e250
    FUN_00610bf0_caller["FUN_00610bf0"]
    FUN_00610bf0_caller --> FUN_0056e250
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_0056e250
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0056e250
    FUN_00615c90_caller["FUN_00615c90"]
    FUN_00615c90_caller --> FUN_0056e250
    FUN_006f2f40_caller["FUN_006f2f40"]
    FUN_006f2f40_caller --> FUN_0056e250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056e400` | `—` | `0x56e400` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_00616190` | `—` | `0x616190` |
| `FUN_00722c40` | `—` | `0x722c40` |
| `FUN_0046cf00` | `—` | `0x46cf00` |
| `FUN_006160a0` | `—` | `0x6160a0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00616650` | `—` | `0x616650` |
| `FUN_0042cd10` | `—` | `0x42cd10` |
| `FUN_00610bf0` | `—` | `0x610bf0` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00615c90` | `—` | `0x615c90` |
| `FUN_006f2f40` | `—` | `0x6f2f40` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6160af` | FUN_006160a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cf24` | FUN_0046cf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610c50` | FUN_00610bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725129` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e408` | FUN_0056e400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61479b` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2f4f` | FUN_006f2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722c49` | FUN_00722c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424fff` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42cd73` | FUN_0042cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430080` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615d62` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6167b3` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6161c5` | FUN_00616190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b803` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
