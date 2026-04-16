# Function: `FUN_006d1080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1080` |
| **Signature** | `undefined FUN_006d1080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1080\n0x6d1096"]
    BB1["Block 1\n0x6d10b7\n0x6d10bc"]
    BB2["Block 2\n0x6d10ce\n0x6d10d3"]
    BB3["Block 3\n0x6d10be\n0x6d10c3"]
    BB4["Block 4\n0x6d10c8\n0x6d10cd"]
    BB5["Block 5\n0x6d1098\n0x6d1098"]
    BB6["Block 6\n0x6d10b1\n0x6d10b6"]
    BB7["Block 7\n0x6d109a\n0x6d109c"]
    BB8["Block 8\n0x6d10ab\n0x6d10b0"]
    BB9["Block 9\n0x6d109e\n0x6d10a3"]
    BB10["Block 10\n0x6d10c5\n0x6d10c7"]
    BB11["Block 11\n0x6d10a5\n0x6d10aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1080 | 0x6d1096 | 0 | 2 |
| 1 | 0x6d10b7 | 0x6d10bc | 1 | 2 |
| 2 | 0x6d10ce | 0x6d10d3 | 1 | 0 |
| 3 | 0x6d10be | 0x6d10c3 | 1 | 2 |
| 4 | 0x6d10c8 | 0x6d10cd | 1 | 0 |
| 5 | 0x6d1098 | 0x6d1098 | 1 | 2 |
| 6 | 0x6d10b1 | 0x6d10b6 | 1 | 0 |
| 7 | 0x6d109a | 0x6d109c | 1 | 2 |
| 8 | 0x6d10ab | 0x6d10b0 | 1 | 0 |
| 9 | 0x6d109e | 0x6d10a3 | 1 | 2 |
| 10 | 0x6d10c5 | 0x6d10c7 | 2 | 0 |
| 11 | 0x6d10a5 | 0x6d10aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1080["FUN_006d1080"]
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_006d1080
    FUN_0050c1b0_caller["FUN_0050c1b0"]
    FUN_0050c1b0_caller --> FUN_006d1080
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_006d1080
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_006d1080
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006d1080
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_006d1080
    FUN_00707fa0_caller["FUN_00707fa0"]
    FUN_00707fa0_caller --> FUN_006d1080
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_006d1080
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_006d1080
    FUN_0049d610_caller["FUN_0049d610"]
    FUN_0049d610_caller --> FUN_006d1080
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_006d1080
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_006d1080
    FUN_006a65d0_caller["FUN_006a65d0"]
    FUN_006a65d0_caller --> FUN_006d1080
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006d1080
    FUN_0049d420_caller["FUN_0049d420"]
    FUN_0049d420_caller --> FUN_006d1080
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_006d1080
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_006d1080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_0050c1b0` | `—` | `0x50c1b0` |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_00571317` | `—` | `0x571317` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_0049d610` | `—` | `0x49d610` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_006a65d0` | `—` | `0x6a65d0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_0049d420` | `—` | `0x49d420` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_0043df20` | `—` | `0x43df20` |
| `FUN_00661bd9` | `—` | `0x661bd9` |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43df65` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527801` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52780d` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5209a0` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520a22` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521497` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528ad9` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a6ed` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5122d7` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5122e7` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519da0` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7e65` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a675c` | FUN_006a65d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6768` | FUN_006a65d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c1e1` | FUN_0050c1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661c19` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abc93` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbd8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbe8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5246f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5249d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63774a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2ebd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d428` | FUN_0049d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d438` | FUN_0049d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d61c` | FUN_0049d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d62c` | FUN_0049d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df758` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df762` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f181a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fdd6` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420496` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4204ae` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4204c8` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4204fb` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420524` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420530` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d2d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d2e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e06d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e079` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48abb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b29d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b33b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472dc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472e29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48156e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48157a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429838` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa36` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa49` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430861` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4308e7` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c164` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c180` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c7a1` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c7bd` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c7cd` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707fd6` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571039` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5710a8` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571117` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571186` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5711f5` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571264` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571299` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57138d` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0846` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a085e` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd9bc` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd9d8` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdb75` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdb8d` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
