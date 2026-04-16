# Function: `FUN_00420a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420a10` |
| **Signature** | `undefined FUN_00420a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420a10\n0x420a54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420a10 | 0x420a54 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00420a10["FUN_00420a10"]
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_00420a10
    FUN_00451b70_caller["FUN_00451b70"]
    FUN_00451b70_caller --> FUN_00420a10
    FUN_00450780_caller["FUN_00450780"]
    FUN_00450780_caller --> FUN_00420a10
    FUN_0042dab0_caller["FUN_0042dab0"]
    FUN_0042dab0_caller --> FUN_00420a10
    FUN_00433ba0_caller["FUN_00433ba0"]
    FUN_00433ba0_caller --> FUN_00420a10
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00420a10
    FUN_00422090_caller["FUN_00422090"]
    FUN_00422090_caller --> FUN_00420a10
    FUN_0044e790_caller["FUN_0044e790"]
    FUN_0044e790_caller --> FUN_00420a10
    FUN_00422370_caller["FUN_00422370"]
    FUN_00422370_caller --> FUN_00420a10
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> FUN_00420a10
    FUN_00669ff0_caller["FUN_00669ff0"]
    FUN_00669ff0_caller --> FUN_00420a10
    FUN_004513f0_caller["FUN_004513f0"]
    FUN_004513f0_caller --> FUN_00420a10
    FUN_004509a0_caller["FUN_004509a0"]
    FUN_004509a0_caller --> FUN_00420a10
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_00420a10
    FUN_00452820_caller["FUN_00452820"]
    FUN_00452820_caller --> FUN_00420a10
    FUN_004505e0_caller["FUN_004505e0"]
    FUN_004505e0_caller --> FUN_00420a10
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00420a10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_00451b70` | `—` | `0x451b70` |
| `FUN_00450780` | `—` | `0x450780` |
| `FUN_0042dab0` | `—` | `0x42dab0` |
| `FUN_00433ba0` | `—` | `0x433ba0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00422090` | `—` | `0x422090` |
| `FUN_0044e790` | `—` | `0x44e790` |
| `FUN_00422370` | `—` | `0x422370` |
| `FUN_00424210` | `—` | `0x424210` |
| `FUN_00669ff0` | `—` | `0x669ff0` |
| `FUN_004513f0` | `—` | `0x4513f0` |
| `FUN_004509a0` | `—` | `0x4509a0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_00452820` | `—` | `0x452820` |
| `FUN_004505e0` | `—` | `0x4505e0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00433ea0` | `—` | `0x433ea0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_00450fb0` | `—` | `0x450fb0` |

## Reference Graph

**Incoming:** 109 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4528f1` | FUN_00452820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45290f` | FUN_00452820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450636` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450686` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450694` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4506a9` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4506b7` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450735` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4507f8` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450806` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45081c` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45082e` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45085a` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450871` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45087f` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450893` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4508a1` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450909` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1229` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1271` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e12cd` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451244` | FUN_00450fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451252` | FUN_00450fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462c54` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462ca0` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462d08` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462d3e` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462f19` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462f2a` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462f60` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462f71` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463026` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46307a` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4630f1` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463101` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463167` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4631a1` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463236` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46326c` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e992` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e9a5` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e9b8` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e9d5` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ea6d` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eaaa` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4509d9` | FUN_004509a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4223f3` | FUN_00422370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42241c` | FUN_00422370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422450` | FUN_00422370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42249f` | FUN_00422370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a037` | FUN_00669ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a0ac` | FUN_00669ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451be2` | FUN_00451b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6767eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42210e` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42212a` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422140` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422153` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422175` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422187` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42219d` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4221b0` | FUN_00422090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fb93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4514de` | FUN_004513f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45150c` | FUN_004513f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dbb7` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dbd5` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dbe2` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dc7f` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dce7` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f39` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f4c` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f6e` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f81` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434009` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434068` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c31` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c3f` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c71` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433cab` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43097e` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4309a7` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4309bd` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4309cf` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4309e2` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4309f7` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430a08` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430a1f` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430b7c` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430b8c` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430cab` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430d25` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430dae` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430e1e` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430e96` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430efa` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430f6f` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431601` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431611` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43169b` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316bb` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4248d3` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424902` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c376` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4454b1` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e56d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e57b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e589` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e5a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
