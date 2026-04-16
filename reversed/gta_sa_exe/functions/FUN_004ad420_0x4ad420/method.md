# Function: `FUN_004ad420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad420` |
| **Signature** | `undefined FUN_004ad420(void)` |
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
    BB0["Block 0\n0x4ad420\n0x4ad420"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad420 | 0x4ad420 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad420["FUN_004ad420"]
    Unwind_00843590_caller["Unwind@00843590"]
    Unwind_00843590_caller --> FUN_004ad420
    Unwind_00840050_caller["Unwind@00840050"]
    Unwind_00840050_caller --> FUN_004ad420
    Unwind_0083d93b_caller["Unwind@0083d93b"]
    Unwind_0083d93b_caller --> FUN_004ad420
    Unwind_0083ddf0_caller["Unwind@0083ddf0"]
    Unwind_0083ddf0_caller --> FUN_004ad420
    Unwind_0083e906_caller["Unwind@0083e906"]
    Unwind_0083e906_caller --> FUN_004ad420
    FUN_006333d0_caller["FUN_006333d0"]
    FUN_006333d0_caller --> FUN_004ad420
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004ad420
    Unwind_00848750_caller["Unwind@00848750"]
    Unwind_00848750_caller --> FUN_004ad420
    Unwind_00848770_caller["Unwind@00848770"]
    Unwind_00848770_caller --> FUN_004ad420
    Unwind_008406f0_caller["Unwind@008406f0"]
    Unwind_008406f0_caller --> FUN_004ad420
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004ad420
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004ad420
    Unwind_0084801b_caller["Unwind@0084801b"]
    Unwind_0084801b_caller --> FUN_004ad420
    Unwind_008439f8_caller["Unwind@008439f8"]
    Unwind_008439f8_caller --> FUN_004ad420
    Unwind_0083ab23_caller["Unwind@0083ab23"]
    Unwind_0083ab23_caller --> FUN_004ad420
    Unwind_0083dde0_caller["Unwind@0083dde0"]
    Unwind_0083dde0_caller --> FUN_004ad420
    Unwind_00846cc0_caller["Unwind@00846cc0"]
    Unwind_00846cc0_caller --> FUN_004ad420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00843590` | `—` | `0x843590` |
| `Unwind@00840050` | `—` | `0x840050` |
| `Unwind@0083d93b` | `—` | `0x83d93b` |
| `Unwind@0083ddf0` | `—` | `0x83ddf0` |
| `Unwind@0083e906` | `—` | `0x83e906` |
| `FUN_006333d0` | `—` | `0x6333d0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `Unwind@00848750` | `—` | `0x848750` |
| `Unwind@00848770` | `—` | `0x848770` |
| `Unwind@008406f0` | `—` | `0x8406f0` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `Unwind@0084801b` | `—` | `0x84801b` |
| `Unwind@008439f8` | `—` | `0x8439f8` |
| `Unwind@0083ab23` | `—` | `0x83ab23` |
| `Unwind@0083dde0` | `—` | `0x83dde0` |
| `Unwind@00846cc0` | `—` | `0x846cc0` |
| `Unwind@0083836b` | `—` | `0x83836b` |
| `Unwind@00846b4c` | `—` | `0x846b4c` |
| `Unwind@0083e8f0` | `—` | `0x83e8f0` |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `Unwind@00837510` | `—` | `0x837510` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `Unwind@00848e00` | `—` | `0x848e00` |
| `Unwind@0083d928` | `—` | `0x83d928` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `Unwind@0084803c` | `—` | `0x84803c` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `Unwind@0083cd3e` | `—` | `0x83cd3e` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `Unwind@008481eb` | `—` | `0x8481eb` |
| `FUN_00438ff0` | `—` | `0x438ff0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `Unwind@00846320` | `—` | `0x846320` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `Unwind@0083cd28` | `—` | `0x83cd28` |
| `Unwind@008487d0` | `—` | `0x8487d0` |
| `Unwind@00848209` | `—` | `0x848209` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 49 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba0b9` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1150` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5682d9` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a6a9` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a8b4` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837513` | Unwind@00837510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838371` | Unwind@0083836b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ab29` | Unwind@0083ab23 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd2e` | Unwind@0083cd28 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd44` | Unwind@0083cd3e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d92e` | Unwind@0083d928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d941` | Unwind@0083d93b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dde3` | Unwind@0083dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ddf3` | Unwind@0083ddf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e8f6` | Unwind@0083e8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e90c` | Unwind@0083e906 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840053` | Unwind@00840050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8406f3` | Unwind@008406f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843593` | Unwind@00843590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8439fb` | Unwind@008439f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846323` | Unwind@00846320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846b4f` | Unwind@00846b4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846cc3` | Unwind@00846cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848021` | Unwind@0084801b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848042` | Unwind@0084803c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481f1` | Unwind@008481eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84820f` | Unwind@00848209 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848753` | Unwind@00848750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848773` | Unwind@00848770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8487d6` | Unwind@008487d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848e03` | Unwind@00848e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4390b9` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e307d` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654189` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c96d` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6860a4` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b63df` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b65c6` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9301` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9547` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbeeb` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8443` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6049f1` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62986e` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63345b` | FUN_006333d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656a8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b49b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db42d` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48142b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
