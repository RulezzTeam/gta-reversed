# Function: `FUN_004b5620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5620` |
| **Signature** | `undefined FUN_004b5620(void)` |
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
    BB0["Block 0\n0x4b5620\n0x4b5626"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5620 | 0x4b5626 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5620["FUN_004b5620"]
    FUN_005ff550_caller["FUN_005ff550"]
    FUN_005ff550_caller --> FUN_004b5620
    FUN_0048e2a0_caller["FUN_0048e2a0"]
    FUN_0048e2a0_caller --> FUN_004b5620
    FUN_005f6280_caller["FUN_005f6280"]
    FUN_005f6280_caller --> FUN_004b5620
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004b5620
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_004b5620
    FUN_0063a150_caller["FUN_0063a150"]
    FUN_0063a150_caller --> FUN_004b5620
    FUN_005ff1d0_caller["FUN_005ff1d0"]
    FUN_005ff1d0_caller --> FUN_004b5620
    FUN_00420f50_caller["FUN_00420f50"]
    FUN_00420f50_caller --> FUN_004b5620
    FUN_005f6370_caller["FUN_005f6370"]
    FUN_005f6370_caller --> FUN_004b5620
    FUN_005ff6d0_caller["FUN_005ff6d0"]
    FUN_005ff6d0_caller --> FUN_004b5620
    FUN_00602b90_caller["FUN_00602b90"]
    FUN_00602b90_caller --> FUN_004b5620
    FUN_005ff490_caller["FUN_005ff490"]
    FUN_005ff490_caller --> FUN_004b5620
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_004b5620
    FUN_005ff050_caller["FUN_005ff050"]
    FUN_005ff050_caller --> FUN_004b5620
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_004b5620
    FUN_005ff610_caller["FUN_005ff610"]
    FUN_005ff610_caller --> FUN_004b5620
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_004b5620
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b5620 -->|"call"| FUN_004b5570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff550` | `—` | `0x5ff550` |
| `FUN_0048e2a0` | `—` | `0x48e2a0` |
| `FUN_005f6280` | `—` | `0x5f6280` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0063a150` | `—` | `0x63a150` |
| `FUN_005ff1d0` | `—` | `0x5ff1d0` |
| `FUN_00420f50` | `—` | `0x420f50` |
| `FUN_005f6370` | `—` | `0x5f6370` |
| `FUN_005ff6d0` | `—` | `0x5ff6d0` |
| `FUN_00602b90` | `—` | `0x602b90` |
| `FUN_005ff490` | `—` | `0x5ff490` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_005ff050` | `—` | `0x5ff050` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_005ff610` | `—` | `0x5ff610` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00608ff0` | `—` | `0x608ff0` |
| `FUN_005ff790` | `—` | `0x5ff790` |
| `FUN_005ff3c0` | `—` | `0x5ff3c0` |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_005ff2e0` | `—` | `0x5ff2e0` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` |
| `FUN_00609280` | `—` | `0x609280` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00674f00` | `—` | `0x674f00` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_004b8340` | `—` | `0x4b8340` |
| `FUN_005feda0` | `—` | `0x5feda0` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_006091c0` | `—` | `0x6091c0` |
| `FUN_0065dd70` | `—` | `0x65dd70` |
| `FUN_0061c330` | `—` | `0x61c330` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_005e0670` | `—` | `0x5e0670` |
| `FUN_0043e220` | `—` | `0x43e220` |
| `FUN_005feea0` | `—` | `0x5feea0` |
| `FUN_005fef90` | `—` | `0x5fef90` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_005ff110` | `—` | `0x5ff110` |
| `FUN_0065db70` | `—` | `0x65db70` |
| `FUN_006a0670` | `—` | `0x6a0670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b5626` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cf44` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba68e` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420f6c` | FUN_00420f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64baf3` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e23c` | FUN_0043e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44061b` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440aef` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e2bb` | FUN_0048e2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8359` | FUN_004b8340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e068b` | FUN_005e0670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f629b` | FUN_005f6280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f638c` | FUN_005f6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7cdf` | FUN_005f7cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fedbc` | FUN_005feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feebc` | FUN_005feea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fefac` | FUN_005fef90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff06c` | FUN_005ff050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff12c` | FUN_005ff110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff1ec` | FUN_005ff1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff2fb` | FUN_005ff2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff3dc` | FUN_005ff3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff4a9` | FUN_005ff490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff569` | FUN_005ff550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff629` | FUN_005ff610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff6e9` | FUN_005ff6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff7a9` | FUN_005ff790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602ba9` | FUN_00602b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60900b` | FUN_00608ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6091db` | FUN_006091c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60929c` | FUN_00609280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c34c` | FUN_0061c330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a169` | FUN_0063a150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a947` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aab1` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e746` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fbca` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fdb0` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fec6` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640068` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643b20` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65db8b` | FUN_0065db70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dd8b` | FUN_0065dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e37d` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674f1e` | FUN_00674f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b7e` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b995` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e99f` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a068c` | FUN_006a0670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a2bf` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca99` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642092` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492559` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb744ac` | — | FUN_004b5620 | — | READ | Yes | Yes |
